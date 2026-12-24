import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import rawform as R
def f(sig, body): return R.to_m2c('extern "C" void f(%s)\n\n{\n%s\n}\n' % (sig, body))[0].split("{\n", 1)[1].rsplit("\n}", 1)[0]
T = [
 ("int iVar2", "x = *(u16 *)(iVar2 + 30);", "x = M2C_FIELD(iVar2, u16 *, 0x1e);"),
 ("u8 *p", "*(s64 *)(p + 0x38) = 0;", "M2C_FIELD(p, s64 *, 0x38) = 0;"),
 ("u32 *p", "*p = 1; *(s64 *)((u8 *)(p) + 0x8) = 0; p[4] = 0;", "M2C_FIELD(p, u32 *, 0) = 1; M2C_FIELD(p, s64 *, 8) = 0; M2C_FIELD(p, u32 *, 0x10) = 0;"),
 ("int *p", "(**(code **)(*p + 0x20))(p);", "M2C_FIELD(M2C_FIELD(p, s32 *, 0), void (**)(void *), 0x20)(p);".replace("s32", "int")),
 ("int *p, u32 a", "int r; r = (**(code **)(*p + 0xc))(p,a);", "int r; r = M2C_FIELD(M2C_FIELD(p, int *, 0), int (**)(void *, u32), 0xc)(p, a);"),
 ("int p, int i", "return *(u32 *)(p + i * 4);", "return M2C_FIELD((p + (i * 4)), u32 *, 0);"),
 ("int p, int i", "q = *(int *)(*(int *)(p + 0xc) + i * 0x24 + 8);", "q = M2C_FIELD((M2C_FIELD(p, int *, 0xc) + (i * 36)), int *, 8);"),
 ("u32 *p, int i", "p[i] = 0; *p = 1;", "p[i] = 0; *p = 1;"),
 ("int a, int b", "c = a * b; d = a *(b + 4);", "c = a * b; d = a *(b + 4);"),
 ("Unk_X *p", "*(u32 *)((u8 *)p + 0x44) = 1;", "M2C_FIELD(p, u32 *, 0x44) = 1;"),
 ("u8 *p", "x = *(u32 *)(p + -0x20);", "x = *(u32 *)(p + -0x20);"),
]
bad = 0
for s, b, w in T:
    g = f(s, b)
    if g != w: bad += 1; print("FAIL", s, "|", b, "\n  got ", g, "\n  want", w)
print("rawform tests: %d of %d ok" % (len(T) - bad, len(T))); sys.exit(bool(bad))
