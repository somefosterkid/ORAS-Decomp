import csv,sys,re,subprocess,collections,os
cls=sys.argv[1]; d='config/as-rev2/'
allf=list(csv.DictReader(open(d+'functions.csv')))
cmap={}
for r in allf:
    if r['class']: cmap[(r['module'] if r['module']!='code.bin' else 'code.bin',r['main'])]=r['class']
fn=[r for r in allf if r['class']==cls]
ct=[r for r in csv.DictReader(open(d+'ctors.csv')) if r['class']==cls]
vt=[r for r in csv.DictReader(open(d+'vtables.csv')) if r['class']==cls]
nslots=max(int(r['slot']) for r in vt)+1
mod=fn[0]['module'] if fn else vt[0]['module']
acc=collections.defaultdict(set)
ptr=collections.defaultdict(collections.Counter)  # off -> class or '' counts
isptr=set(); thiscalls=collections.Counter()
ret={}
def scan(w,module,slot=None,maxregs=3):
    o=subprocess.run(['python3','tools/match.py','show',w],capture_output=True,text=True).stdout
    regs={'r0'}; first=[]; hold={}
    for l in o.splitlines():
        m=re.match(r'\w+\s+\w{8}\s+(\w+)\s+(.*)',l)
        if not m: continue
        op,a=m.groups(); first.append((op,a))
        body=a.split(';')[0].strip()
        cp=re.match(r'(r\d+), (r\d+)$',body)
        if op=='mov' and cp:
            if cp.group(2) not in regs and cp.group(1) in regs and cp.group(1)!='r0': regs.discard(cp.group(1))
            if cp.group(2) in regs and len(regs)<maxregs: regs.add(cp.group(1))
            if cp.group(2) in hold: hold[cp.group(1)]=hold[cp.group(2)]
            elif cp.group(1) in hold: del hold[cp.group(1)]
        body=re.sub(r'\[(r\d+)\]',r'[\1, #0x0]',body)
        mm=re.match(r'(r\d+), \[(r\d+), #(-?(?:0x[0-9a-f]+|\d+))\]',body)
        if mm:
            rd,rb,off=mm.group(1),mm.group(2),int(mm.group(3),0)
            base=op[:3]
            if base=='ldr' and rd in regs and rd!='r0' and rb not in regs: regs.discard(rd)
            if base=='ldr' and rd==rb and rb in regs and rb!='r0': pass
            if rb in regs and base in('ldr','str'):
                acc[off].add(op.replace('eq','').replace('ne','') if op[:3] in('ldr','str') else op)
                if base=='ldr' and op in('ldr','ldreq','ldrne'): hold[rd]=off
                elif rd in hold: del hold[rd]
            else:
                if rb in hold and base in('ldr','str'): isptr.add(hold[rb])
                if base=='ldr' and rd in hold and rd!=rb: del hold[rd]
        mm=re.match(r'[sd]\d+, \[(r\d+), #(-?(?:0x[0-9a-f]+|\d+))\]',body)
        if mm and mm.group(1) in regs and op[0]=='v': acc[int(mm.group(2),0)].add('vf')
        if op in('blx','bx') and body in hold: isptr.add(hold[body])
        if op in ('bl','b','blne','bleq') and ';' in a:
            t=re.search(r'v1\.4 (?:(\S+):)?([0-9A-F]{8})',a.split(';',1)[1])
            if t:
                tm=t.group(1) or module; c=cmap.get((tm,t.group(2)),'')
                if 'r0' in hold and op in('bl','blne','bleq'):
                    isptr.add(hold['r0']); ptr[hold['r0']][c]+=1
                elif op=='bl' and c and c!=cls: thiscalls[c]+=1
            for k in [k for k in hold if k in('r0','r1','r2','r3','ip')]: del hold[k]
            if op in('bl',): regs-= {'r0','r1','r2','r3'}
    if slot is not None and len(first)<=3:
        if first and first[0][0] in('mov','moveq') and first[0][1].startswith('r0, #'): ret[slot]='bool' if first[0][1] in('r0, #0','r0, #1') else 'int'
for r in fn:
    scan(r['module']+':0x'+r['main'] if r['module']!='code.bin' else '0x'+r['main'],r['module'],r['slot'])
cts=[c for c in ct if c['kind']=='ctor']
if cts:
    c=min(cts,key=lambda c:int(c['function'],16)); scan(c['module']+':0x'+c['main'] if c['module']!='code.bin' else '0x'+c['main'],c['module'],None,2)
def ty(k,ops):
    s=' '.join(ops)
    if k in isptr:
        c=[x for x,n in ptr[k].most_common() if x]
        if c and c[0]!=cls: return c[0]+'*',4
        return 'void*',4
    if 'vf' in s: return 'f32',4
    if 'b' in s.replace('ldr','').replace('str','') and 'ldrh' not in s: return 'u8',1
    if 'h' in s.replace('str','').replace('ldr','') : return 'u16',2
    return 'u32',4
out=[]
guard=cls.upper()+'_H'
out+=['#ifndef '+guard,'#define '+guard,'','#include "types.h"','',
 '// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).',
 '// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed',
 '// from what the code does with them (loaded and dereferenced; the class of the function called with it).']
if thiscalls: out.append('// Functions of other classes called with a pointer (probably this or a field): '+', '.join(sorted(thiscalls))[:300])
out.append('')
stores=[k for k in acc if any(x.startswith('str') or x=='vf' for x in acc[k])]
cap=(max(stores)+0x20) if stores else 0x40
offs=sorted(k for k in acc if k>=4 and k<=cap)
pos=4; fields=[]; fwd=set()
for k in offs:
    t,sz=ty(k,acc[k])
    if k<pos: continue
    if k>pos: fields.append(('pad',pos,k-pos))
    fields.append((t,k,sz)); pos=k+sz
    if t.endswith('*') and t!='void*': fwd.add(t[:-1])
for f in sorted(fwd): out.append('struct %s;'%f)
out.append('struct %s {'%cls)
out.append('    virtual ~%s();   // slots 0 and 1'%cls)
for s in range(2,nslots): out.append('    virtual %s vf%d();'%(ret.get(str(s),'void'),s))
out.append('')
for t,k,sz in fields:
    if t=='pad': out.append('    u8 unk_%x[0x%x];'%(k,sz))
    else: out.append('    %s m_%x;   // +0x%x [%s]'%(t,k,k,','.join(sorted(acc[k]))))
out+=['};','','#endif','']
dest=('include/%s/'%mod if mod!='code.bin' else 'include/')+cls+'.h'
if os.path.exists(dest) and '--force' not in sys.argv:
    o=open(dest).read()
    if 'g6w176' not in o: print('EXISTS',dest); sys.exit(0)
os.makedirs(os.path.dirname(dest),exist_ok=True)
open(dest,'w').write('\n'.join(out)); print('wrote',dest,len(fields),'fields',nslots,'slots',len(isptr),'ptrs')
