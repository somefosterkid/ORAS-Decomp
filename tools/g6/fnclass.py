"""fnclass: classes of functions that are not vtable slots, from typeinfer (cached in cache/fnclass.json keyed on
typeinfer's own cache file mtime).  load(): {(module, start): class} of arg0 (non-virtual methods and whole-program
inferred this parameters); params(): {(module, start): {k: class}} for arg1-arg3.
python3 -I tools/g6/fnclass.py prints the sizes."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import json
import os
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
_mem = {}


def _load():
    if _mem:
        return _mem["a"], _mem["p"]
    import typeinfer
    p = typeinfer.ramdir.cache(Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache")) / "fnclass.json")
    key = "%d:%s" % (typeinfer.CACHE.stat().st_mtime if typeinfer.CACHE.exists() else 0, typeinfer.pyhash())
    c = json.loads(p.read_text()) if p.exists() else None
    if not c or c.get("key") != key:
        typeinfer.main()
        key = "%d:%s" % (typeinfer.CACHE.stat().st_mtime, typeinfer.pyhash())
        a = {"%s:%X" % k: v for k, v in typeinfer.MCLS.items()}
        pr = {}
        for k, d in typeinfer.PARAMS.items():
            for i, cl in d.items():
                if i == 0:
                    a.setdefault("%s:%X" % k, cl)
                else:
                    pr.setdefault("%s:%X" % k, {})[str(i)] = cl
        c = {"key": key, "map": a, "params": pr}
        p.write_text(json.dumps(c))
    _mem["a"] = {(k.split(":")[0], int(k.split(":")[1], 16)): v for k, v in c["map"].items()}
    _mem["p"] = {(k.split(":")[0], int(k.split(":")[1], 16)): {int(i): v for i, v in d.items()} for k, d in c["params"].items()}
    # g6t604: + code.bin bindings from game evidence (callers' new/stack/global objects; tools/g6/mainbind.py), existing win
    try:
        mb = json.loads((HERE.parents[1] / "config" / "g6" / "mainbind.json").read_text())["bound"]
    except (OSError, ValueError, KeyError):
        mb = {}
    for k, d in mb.items():
        key = (k.split(":")[0], int(k.split(":")[1], 16))
        for i, v in d.items():
            if i == "0":
                _mem["a"].setdefault(key, v[0])
            else:
                _mem["p"].setdefault(key, {}).setdefault(int(i), v[0])
    return _mem["a"], _mem["p"]


def load():
    return _load()[0]


def params():
    return _load()[1]


if __name__ == "__main__":
    t = time.time()
    a, p = _load()
    print("fnclass: %d functions with an arg0 class, %d with arg1-3 classes (%.1f s)" % (len(a), len(p), time.time() - t))
