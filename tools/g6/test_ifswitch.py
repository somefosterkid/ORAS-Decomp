"""g6t744: ifswitch ladder -> switch. python3 -I tools/g6/test_ifswitch.py"""
import importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("ifswitch", HERE / "ifswitch.py")
m = importlib.util.module_from_spec(spec)
spec.loader.exec_module(m)
LAD = """void f(int x) {
  if (x == 1) {
    a();
  }
  else if (x == 2) {
    b();
  }
  else {
    if (x == 7) {
      c();
    }
    else {
      d();
    }
  }
}"""
r = m.to_switch(LAD, "d")
assert "switch (x) {" in r and r.index("case 7") < r.index("case 2") < r.index("case 1") and "default: {" in r, r
assert "d();" in r and r.count("case ") == 3
assert m.to_switch(LAD.replace("x == 7", "x == 2"), "s") == LAD.replace("x == 7", "x == 2")   # duplicate value
assert m.to_switch(LAD.replace("c();", "break;"), "s") == LAD.replace("c();", "break;")
two = "if (x == 1) {\n a();\n}\nelse {\n b();\n}"
assert m.to_switch(two) == two
print("ok")
