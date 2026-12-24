"""g6t1565: the fuzzytwin floor and short rows counted like error rows. python3 tools/g6/test_shortfloor_g6t1565.py"""
import os, sys, tempfile
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path[:0] = [HERE, os.path.dirname(HERE)]
import workscope, fuzzytwin, errfix3

assert workscope.short_draft(20, 400) and workscope.short_draft('196', '400')
assert not workscope.short_draft(200, 400) and not workscope.short_draft(8, 36) and not workscope.short_draft('', 400)
F = fuzzytwin.below_floor
assert F(0.086, 'differ', 900, 1000)          # not similar
assert F(0.95, 'differ', 24, 1000)            # a stub
assert not F(0.95, 'differ', 600, 1000) and not F(0.31, 'differ', 500, 1000)
assert not F(0.95, 'differ', 8, 36)           # a tiny function
assert not F(0.1, 'match', 4, 1000)

import scopecheck
from pathlib import Path
body = {r['where']: int(r['body']) for r in scopecheck.read_scope(Path(HERE).parents[1], 'test')}
w = next(w for w, b in body.items() if b >= 200 and workscope.in_work_scope(w))
with tempfile.TemporaryDirectory(dir='/dev/shm') as d:
    os.mkdir(d + '/best_hist'); open(d + '/best_hist/old.cpp', 'w').write('x\n')
    head = 'where\torigin\tstatus\tdiffs\tsize\tkey\tpath\taligned\n'
    open(d + '/best_history.tsv', 'w').write('where\told_key\tnew_key\n%s\told\tnew\n' % w)
    def rows(status, size):
        open(d + '/best.tsv', 'w').write(head + '%s\tm2c\t%s\t9\t%d\tnew\t%s/best_hist/old.cpp\t9\n' % (w, status, size, d))
        return [x[0] for x in errfix3.best_rows(d)]
    assert rows('differ', 8) == [w + '#old']
    assert rows('differ', body[w]) == []
    assert rows('error', body[w]) == [w]
print('OK')
