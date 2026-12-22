//@flags: fpreg
//! 0x00498870 sub_main_00498870
#include "types.h"
#include "MathTypes.h"
#include "main/sub_main_0014EA9C.h"

struct Unk_main_00498610Tbl;
extern "C" void sub_main_0049804C(Unk_main_00498610Tbl *t, s32 idx, s16 *a, s16 *n, s16 *c, u8 **p1, u8 **p2);
extern "C" void sub_main_00498610(Unk_main_00498610Tbl *t, s32 idx, s16 i, s16 *out, s32 a4, Mtx44 m);

extern "C" void sub_main_00498870(Unk_main_00498610Tbl *t, s32 idx, s32 id, s32 a3, Mtx44 m) {
    s32 count;
    {
    s16 n;
    s16 a;
    s16 c;
    u8 *p1;
    u8 *p2;
    sub_main_0049804C(t, idx, &a, &n, &c, &p1, &p2);
    count = n;
    }
    for (s16 i = 0; i < count; i++) {
        s16 out;
        sub_main_00498610(t, idx, i, &out, a3, m);
        if (out == id) {
            return;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
