"""revdict_probe (g6t7531): compile generated tiny sources and return each function's code words, to look a game
function of a few words up among thousands of generated forms (rd2/rd3 examples: reports/g6t7531.txt).
build(src, flags, tag) -> ({symbol: words}, log, seconds); about 0.02 s per source locally.
A hit is a hint about the mechanism, never an offer: judge it with hand_judge (same-arms and goto forms are hacks).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys,os,struct,subprocess,time,itertools,tempfile
sys.path.insert(0,'tools'); sys.path.insert(0,'tools/g6')
import match,config
def elf_funcs(path):
    b=open(path,'rb').read()
    shoff,=struct.unpack_from('<I',b,0x20); shentsize,shnum,shstrndx=struct.unpack_from('<HHH',b,0x2E)
    sh=[struct.unpack_from('<IIIIIIIIII',b,shoff+i*shentsize) for i in range(shnum)]
    out={}
    for s in sh:
        if s[1]==2:
            stroff=sh[s[6]][4]
            for i in range(s[5]//16):
                n,v,sz,info,oth,shndx=struct.unpack_from('<IIIBBH',b,s[4]+i*16)
                if info&15==2 and 0<shndx<shnum:
                    name=b[stroff+n:b.index(b'\0',stroff+n)].decode()
                    o=sh[shndx][4]+(v&~1)
                    out[name]=struct.unpack_from('<%dI'%(sz//4),b,o)
    return out
def build(src,flags,tag):
    td=tempfile.mkdtemp(prefix='rd',dir=os.environ.get('G6_ROOT',f'{_G6_ROOT}')+'/tmp/'+os.environ.get('G6_AGENT','revdict'))
    p=os.path.join(td,tag+'.cpp'); open(p,'w').write(src)
    exe,env=config.compiler(config.DEFAULT_CC)
    w=match.wibo_path()
    cmd=([w] if w else [])+[str(exe),'-c']+match.CPP_FLAGS.split()+flags.split()+[config.version_define(),'-I',str(config.ROOT/'include'),p,'-o',p+'.o']
    t=time.time(); r=subprocess.run(cmd,env=env,capture_output=True,text=True)
    if r.returncode or not os.path.exists(p+'.o'): return None,(r.stdout+r.stderr)[-600:],time.time()-t
    return elf_funcs(p+'.o'),'',time.time()-t
