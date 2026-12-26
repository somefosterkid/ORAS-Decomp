import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import tryall


def test_choices_names_orders():
    text = 'int f() { [[int || u32]] x = a[b[0]]; [[order: p = 1 ;; q = "]]" ;; r[i[0]] = 3;]] g([[n: x || (x || 1)]], [[n: 2 || 3]], [[\n h() ||\n]]); }'
    versions, total, _, _ = tryall.expand(text)
    assert total == 2 * 6 * 2 * 2 and len(versions) == total
    first = versions[0][2]
    assert "int x = a[b[0]];" in first and 'p = 1;\nq = "]]";\nr[i[0]] = 3;' in first and "g(x, 2, \n h());" in first
    assert any("g((x || 1), 3, \n);" in t for _, _, t in versions)


def test_nested_and_sample():
    versions, total, _, _ = tryall.expand("[[a || [[b || c]]]]")
    assert total == 4 and {t for _, _, t in versions} == {"a", "b", "c"}
    versions, total, _, _ = tryall.expand("[[0||1]]" * 20, limit=100)
    assert total == 1 << 20 and len(versions) == 100 and versions[0][2] == "0" * 20


def test_unused_local_dropped():
    assert tryall.drop_unused("    s32 v;\n    return 0;\n") == "    return 0;\n"
    assert tryall.drop_unused("    s32 v;\n    v = 1;\n") == "    s32 v;\n    v = 1;\n"


def test_start_keeps_dependent_stores():
    assert "order" in tryall.start_orders("    s->a = 1;\n    s->b = 2;\n")
    for two in ("    s->a = 1;\n    s->b = s->a;\n", "    s->a = 1;\n    t->b = 2;\n", "    s->a = f();\n    s->b = 2;\n", "    x = *p;\n    y = 2;\n"):
        assert "order" not in tryall.start_orders(two), two


if __name__ == "__main__":
    for name, test in list(globals().items()):
        if name.startswith("test_"):
            test()
            print("ok", name)
