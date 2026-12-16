//@flags: O2
#include "types.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"

extern "C" u32 sub_DllBattle_00076DB0(void *p);

// 15-bit packed type triple (5 bits each)
static inline u32 Type0(u32 v) { return v & 0x1f; }
static inline u32 Type1(u32 v) { return (v >> 5) & 0x1f; }
static inline u32 Type2(u32 v) { return (v >> 10) & 0x1f; }

//! DllBattle:0x000BE84C sub_DllBattle_000BE84C
extern "C" void sub_DllBattle_000BE84C(s32 param_1, void *param_2, u32 param_3)
{
    if (sub_DllBattle_00071668(3) == param_3) {
        u32 id = sub_DllBattle_00071668(4);
        void *a = sub_DllBattle_00058C4C(param_2, id & 0xff);
        void *b = sub_DllBattle_00058C4C(param_2, param_3);
        u32 t = sub_DllBattle_00076DB0(b);
        u32 o = sub_DllBattle_00076DB0(a);
        u32 t0 = Type0(t);
        u32 t1 = Type1(t);
        u32 t2 = Type2(t);
        u32 o1 = Type1(o);
        u32 o2 = Type2(o);
        u32 o0 = Type0(o);
        if ((t0 == 0x12 || (t0 != o0 && t0 != o1 && t0 != o2)) &&
            (t1 == 0x12 || (t1 != o0 && t1 != o1 && t1 != o2)) &&
            (t2 == 0x12 || (t2 != o0 && t2 != o1 && t2 != o2))) {
            sub_DllBattle_0006B618(0x41, 1);
        }
    }
}
