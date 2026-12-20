"""g6t1014: gamemeaning paired our function-local statics (pool words relocated to a local .bss/.data section symbol,
which match.symbol_address cannot place) with nothing, so every store into a guarded static counted as wrong (code.bin
0x002EB24C: stores 24 for an honest static identity Mtx34). pair_local_pools pairs them, in pool order, with the
game's data pool words no resolved word claims, and only when the counts agree."""
import importlib.util
from pathlib import Path

HERE = Path(__file__).resolve().parent


def load():
    spec = importlib.util.spec_from_file_location("gamemeaning_t1014", HERE / "gamemeaning.py")
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


def test_pairs_in_pool_order():
    gm = load()
    gp = {0x1a0: 0x0062F878, 0x1a8: 0x006AD54C, 0x1b0: 0x00700000}
    mp = {0x1c0: 0x00700000}                   # a resolved global the game also loads
    unresolved = {0x1b0: 0, 0x1b4: 4}          # our guard word, our static (+4 addend)
    out = gm.pair_local_pools(gp, mp, unresolved)
    assert out[0x1b0] == 0x0062F878 and out[0x1b4] == 0x006AD54C + 4 and out[0x1c0] == 0x00700000


def test_counts_disagree_pairs_nothing():
    gm = load()
    gp = {0x1a0: 0x0062F878, 0x1a8: 0x006AD54C}
    out = gm.pair_local_pools(gp, {}, {0x1b0: 0})
    assert out == {}
    assert gm.pair_local_pools(gp, {}, {}) == {}


def test_switch_on():
    assert load().LOCAL_POOLS is True


if __name__ == "__main__":
    test_pairs_in_pool_order()
    test_counts_disagree_pairs_nothing()
    test_switch_on()
    print("ok")
