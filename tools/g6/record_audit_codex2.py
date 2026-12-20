"""Audit record reach after translating CRO call targets. Run from a worktree
with python3 -I tools/g6/record_audit_codex2.py [--details]. No offers.
Rows are review leads. A source argument index may differ from its ARM slot,
a callee may reuse a register, or the pointer may lead into a larger object.
Confirm the BL setup, field uses and alternate paths before changing types.
"""
import argparse
from collections import Counter, defaultdict
import csv
from functools import lru_cache
import hashlib
import os
from pathlib import Path
import re
import sys
import tempfile
from unittest.mock import patch

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import argspill
import gamemeaning
import importmap
import match
import stackagg as sa
import varargs0

RECORD = re.compile(r'^\s*(Unk_Rec\d+_\w+)\s+(\w+)\s*;', re.M)
CALL = re.compile(r'\b((?:sub|f|FUN)_(Dll\w+?)_([0-9a-fA-F]{8}))\s*\(')
ADDRESS = re.compile(r'(?:\([\w \t*]+\)\s*)*&\s*(\w+)(?:\.m_0|\[0\])?$')


def arguments(body):
    """A named record, or a scalar/array local lacking a record declaration."""
    rec = {var: ty for ty, var in RECORD.findall(body)}
    local = sa.locals_of(body)
    for m in CALL.finditer(body):
        for i, arg in enumerate((gamemeaning.call_args(body, m.end() - 1) or [])[:4]):
            a = ADDRESS.fullmatch(arg.strip())
            var = a[1] if a else arg.strip()
            if a and var in rec:
                yield m[1], i, rec[var], None
            elif var in local:
                _, _, _, count, size, _ = local[var]
                if size and (a or count is not None):
                    yield m[1], i, '-', size


def sizes(types):
    """Ask armcc for sizeof via the ELF size of an uninitialized byte array.
    Isolate headers that cannot compile together, never score these objects."""
    out = {}
    with tempfile.TemporaryDirectory(dir=sa.ROOT) as tmp, patch.dict(os.environ, G6_OBJCACHE="0"):
        src, obj = Path(tmp)/'sizes.cpp', Path(tmp)/'sizes.o'

        def batch(names):
            if not names:
                return
            src.write_text(''.join('#include "%s.h"\n' % ty for ty in names) +
                           ''.join('extern "C" { char c2size%d[sizeof(%s)]; }\n' % (i, ty)
                                   for i, ty in enumerate(names)))
            ok, _ = match.compile_source(src, match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS, obj)
            if ok:
                syms = {s['name']: s['size'] for s in match.Object(obj).symbols}
                for i, ty in enumerate(names):
                    out[ty] = syms.get('c2size%d' % i)
            elif len(names) > 1:
                mid = len(names) // 2
                batch(names[:mid])
                batch(names[mid:])
        batch(sorted(types))
    return out


@lru_cache(None)
def reach(where, arg):
    return sa.extent_of(argspill.game_ins(where), arg)


@lru_cache(None)
def mapping(name):
    m = CALL.fullmatch(name + '(')
    mod, main = m[2], int(m[3], 16)
    try:
        image, stub, _ = match.locate('%s:0x%08X' % (mod, main))
    except (OSError, ValueError, KeyError, SystemExit):
        return None
    if stub is None:
        return None
    resolved = importmap.resolve(image, stub)
    if not resolved or resolved[2] is None:
        return None
    # Replay the old direct lookup in the active image for comparison.
    raw = importmap.resolve(image, main)
    old = ('%s:0x%08X' % (mod, main) if not raw or raw[2] is None else
           ('' if raw[0] == 'code.bin' else raw[0] + ':') + '0x%08X' % raw[2])
    return stub, old, sa.callee_where(name)


def survey(best, scope, stats):
    found = set()
    for r in best:
        w = r['where']
        if w not in scope or r['status'] != 'differ' or not r['aligned'].isdigit():
            continue
        try:
            t = Path(r['path']).read_text()
        except OSError:
            stats['skipped'] += 1
            continue
        if hashlib.sha1(t.encode()).hexdigest()[:16] != r['key']:
            stats['skipped'] += 1
            continue
        if re.search(r'nn::|_ZN2nn|nex::|nw::|_ZN2nw|Nintendo|ssl::', t):
            continue
        stats['scanned'] += 1
        if '&' not in t and '[' not in t:
            continue
        body = varargs0._strip(t[sa.body_start(t):])
        calls = None
        for name, i, ty, size in set(arguments(body)):
            if not name.split('_', 1)[1].startswith(w.split(':')[0] + '_'):
                continue
            target = mapping(name)
            if not target or not target[2]:
                continue
            stub, old, new = target
            if calls is None:
                calls = set(argspill.game_ins(w))
            if 'bl #' + hex(stub) not in calls:
                continue
            found.add((name, i, ty, size, stub, old, new, w, r['key'], int(r['aligned'])))
    return found


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('--details', action='store_true')
    ap.add_argument('--new-only', action='store_true',
                    help='only short objects missed by the raw stub lookup')
    args = ap.parse_args()
    stats = Counter()
    with (sa.ROOT/'config/scope.tsv').open() as f:
        scope = {r['where'] for r in csv.DictReader(f, delimiter='\t')
                 if r['class'] == 'game' and r['mode'] == 'arm' and r['where'].startswith('Dll')
                 and not re.search('Online|Net|PSS|Wifi|Internet|QR|GTS|Link|Friend|Trade', r['where'], re.I)}
    with (Path(os.environ.get('G6_ROOT', sa.ROOT.parent))/'cache/sweep/best.tsv').open() as f:
        found = survey(csv.DictReader(f, delimiter='\t'), scope, stats)
    types = {row[2] for row in found} - {'-'}
    measured = sizes(types)
    stats['headers'] = len(types)
    stats['unmeasured'] = sum(not measured.get(t) for t in types)
    groups = defaultdict(dict)
    widths = defaultdict(set)
    totals = defaultdict(dict)
    writer = csv.writer(sys.stdout, delimiter='\t', lineterminator='\n')
    writer.writerow(('kind header callee arg stub old new oldReach reach sizeof ' +
                     ('where key aligned' if args.details else 'drafts aligned')).split())
    for name, i, ty, size, stub, old, new, w, key, al in sorted(found):
        before, after = reach(old, i), reach(new, i)
        size = size or measured.get(ty)
        if not size:
            continue
        kind = 'missing' if ty == '-' else 'header'
        for group, active in [('bound', True), ('retarget', old != new), ('changed', before != after),
                              ('short', after > size), ('new_short', before <= size < after)]:
            if active:
                totals[group][w] = al
                totals[kind + '_' + group][w] = al
        if after <= size or (args.new_only and before > size):
            continue
        k = (kind, ty, name, i, hex(stub), old, new, before, after)
        widths[k].add(size)
        groups[k][w] = al
        if args.details:
            writer.writerow((*k, size, w, key, al))
    if not args.details:
        for k, rows in sorted(groups.items(), key=lambda pair: (-sum(pair[1].values()), -len(pair[1]), pair[0])):
            writer.writerow((*k, ','.join(map(str, sorted(widths[k]))), len(rows), sum(rows.values())))
    print(match.config.VERSION, dict(stats), file=sys.stderr)
    for group, rows in sorted(totals.items()):
        print(group, len(rows), sum(rows.values()), file=sys.stderr)


if __name__ == '__main__':
    main()
