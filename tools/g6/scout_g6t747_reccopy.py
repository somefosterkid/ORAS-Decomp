"""g6t747 reccopy: a draft's word-by-word statements that cover one GAME record copy become one typed assignment.

A variants(text) module (beam / bucketrun pick every tools/g6/scout_*.py up).  The game side is read from
config/g6/reccopy.json (tools/g6/membertypes.py records --write: per function the record copies the game makes with
ldm/stm, vldm/vstm, ldrd/strd runs of >= 3 words, and the record type game scalar evidence gives them: a class
record of include/MemberRecords.h, or Vec3 for three floats).  The rewrite is membertypes.rewrite: the statements
must cover the record exactly (same offsets, same word count), a stack local is retyped to the record.  No type, no
variant (a record whose words are only ever block-copied would be a blob).
"""
import json
import re
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
WHERE = re.compile(r'^//! (\S+)', re.M)
_C = {}


def _ctx():
    if not _C:
        import membertypes
        p = HERE.parents[1] / 'config' / 'g6' / 'reccopy.json'
        _C['recs'] = json.loads(p.read_text()) if p.exists() else {}
        _C['have'] = membertypes.load_types()
        _C['have']['Vec3'] = [('f32', 'x'), ('f32', 'y'), ('f32', 'z')]
        _C['mt'] = membertypes
    return _C


def applies(text):
    return '= ' in text


def variants(text, recs=None):
    try:
        c = _ctx()
        m = WHERE.search(text)
        rows = recs if recs is not None else c['recs'].get(m.group(1)) if m else None
        if not rows:
            return []
        game = [((('sp',) if a else ('m',)), so, (('sp',) if b else ('m',)), do, n, ()) for a, so, b, do, n, ty in rows]
        ty = {g[:5]: r[5] for g, r in zip(game, rows) if r[5] in c['have']}
        t, made, _ = c['mt'].rewrite(text, game, lambda rec: ty.get(rec[:5]), c['have'])
        return [('reccopy', t)] if made else []
    except Exception:   # noqa: a parse failure only drops the variant
        return []
