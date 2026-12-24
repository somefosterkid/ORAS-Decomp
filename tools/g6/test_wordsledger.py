import importlib.util, os
s = importlib.util.spec_from_file_location("wl", os.path.join(os.path.dirname(__file__), "wordsledger.py"))
wl = importlib.util.module_from_spec(s); s.loader.exec_module(wl)
def test_ledger_sums():
    prev = {"a": ["scope", 10, 10, 8, "k1"], "b": ["scope", 5, 5, 5, "k2"], "c": ["error", 0, 0, 0, "k3"],
            "d": ["scope", 7, 7, 7, "k4"], "e": ["scope", 3, 3, 3, "k5"]}
    cur = {"a": ["scope", 4, 4, 4, "k9"], "b": ["scope", 9, 9, 9, "k2"], "c": ["scope", 20, 20, 20, "k3"],
           "d": ["matched", 0, 0, 0, "k4"], "f": ["scope", 64, 90, 90, "k6"], "e": ["scope", 8, 8, 8, "k7"]}
    led = wl.ledger(prev, cur)
    assert led["kept"][0] == -6 and led["rejudge"][0] == 4 and led["err2differ"][0] == 20
    assert led["matched"][0] == -7 and led["new"] == [64, 90, 90] and led["swap_worse"][0] == 5
    assert sum(v[0] for v in led.values()) == sum(v[1] for v in cur.values()) - sum(v[1] for v in prev.values())
def test_nop_o3_correction():
    """g6t792: a rule-A swap (origin nopO3/nopflags) is booked as nop_o3, any other worse swap stays swap_worse"""
    prev = {"a": ["scope", 10, 10, 8, "k1", "beam"], "b": ["scope", 5, 5, 5, "k2"]}
    cur = {"a": ["scope", 14, 14, 9, "k9", "nopO3"], "b": ["scope", 9, 9, 9, "k8", "splice"]}
    led = wl.ledger(prev, cur)
    assert led["nop_o3"] == [4, 4, 1] and led["swap_worse"] == [4, 4, 4]
def test_fconv_correction():
    """g6t821: a swap by origin fconv is booked as fconv (correction), not swap_worse"""
    prev = {"a": ["scope", 10, 10, 8, "k1", "beam"]}
    cur = {"a": ["scope", 14, 14, 9, "k9", "fconv"]}
    assert wl.ledger(prev, cur)["fconv"] == [4, 4, 1]


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
