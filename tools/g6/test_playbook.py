"""python3 -I tools/g6/test_playbook.py"""
import sys, tempfile
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import playbook

TSV = 'where\taligned_before\taligned_best\tkept\tmain_cause\tsecond_cause\tevidence\tfix_idea\n' \
      '0x0035AAF4\t100\t100\tn\tA\tE\tframe\tx\n' \
      'DllField:0x00019E20\t175\t175\tn\tC\tK\tcmp\ty\n'
TSV3 = 'where\taligned_before\taligned_best\tkept\tmain\tsecond\tevidence\tfix_idea\n0x00002000\t5\t5\tn\tD\t\te\tz\n'


def rows():
    d = Path(tempfile.mkdtemp())
    (d / 'fc1.tsv').write_text(TSV)
    (d / 'fc3.tsv').write_text(TSV3)
    return playbook.load_fc([d])


def test_lookup():
    r = rows()
    assert playbook.causes_for('0x0035AAF4', r) == ['A', 'E']
    assert playbook.causes_for('0x35aaf4', r) == ['A', 'E']
    assert playbook.causes_for('DllField:0x19E20', r) == ['C', 'K']
    assert playbook.causes_for('0x2000', r) == ['D']          # fc3 'main' column name


def test_module_mismatch():
    r = rows()
    assert playbook.causes_for('DllBattle:0x00019E20', r) == []


def test_signals():
    assert playbook.signals('GAME VERDICT consts 11 > 10')[0] == 'I'
    assert 'G' in playbook.signals('ldrex r1,[r0]')
    assert 'E' in playbook.signals('vldmia r0, {s0,s1}')
    assert playbook.signals('nothing') == []
    assert playbook.causes_for('0x9999', [], 'push {r0, r1, r2, r3, r4, lr}') == ['A']


def test_files_exist():
    for n in playbook.NAMES.values():
        t = (playbook.PLAY / (n + '.md'))
        assert t.exists(), t
        assert len(t.read_text().splitlines()) <= 80
    assert (playbook.PLAY / 'index.md').exists()


if __name__ == '__main__':
    for k, f in list(globals().items()):
        if k.startswith('test_'):
            f(); print('ok', k)
