"""g6t915: vdelete rewrites a slot-4 call on a vtable-only class and refuses a class with other members."""
import sys, tempfile
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import vdelete

def run():
    with tempfile.TemporaryDirectory() as d:
        r = Path(d); (r / "include").mkdir()
        (r / "include" / "P.h").write_text("struct P {\n    Q *m_7c;\n    R *m_80;\n};\n")
        (r / "include" / "Q.h").write_text("struct Q {\n    s32 m_0;\n};\n")
        (r / "include" / "R.h").write_text("struct R {\n    s32 m_0;\n    s32 m_4;\n};\n")
        src = '#include "P.h"\n#include "Q.h"\n#include "R.h"\nvoid f(P *p) {\n  (**(code **)((p->m_7c->m_0 + 4)))(p->m_7c);\n  (**(code **)((p->m_80->m_0 + 4)))(p->m_80);\n}\n'
        new, hd = vdelete.rewrite(src, r)
        assert "delete p->m_7c;" in new and "p->m_80->m_0 + 4" in new
        assert list(hd) == ["include/Q.h"] and "virtual ~Q();" in hd["include/Q.h"]
    print("ok")

if __name__ == "__main__":
    run()
