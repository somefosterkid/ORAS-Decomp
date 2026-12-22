//@flags: fpreg
//! 0x004997D0 sub_main_004997D0
#include "types.h"
#include "MathTypes.h"
#include "main/sub_main_0014EA9C.h"

struct Unk_main_00498610Tbl;
extern "C" void sub_main_00498FA4(Unk_main_00498610Tbl *t, s32 idx, s16 *a, s16 *n, s16 *c, u8 **p1, u8 **p2);
extern "C" void sub_main_0049958C(Unk_main_00498610Tbl *t, s32 idx, s16 i, s16 *out, s32 a4, Mtx44 m);

extern "C" void sub_main_004997D0(Unk_main_00498610Tbl *t, s32 idx, s32 id, s32 a3, Mtx44 m) {
    s32 count;
    {
    s16 n;
    s16 a;
    s16 c;
    u8 *p1;
    u8 *p2;
    sub_main_00498FA4(t, idx, &a, &n, &c, &p1, &p2);
    count = n;
    }
    for (s16 i = 0; i < count; i++) {
        s16 out;
        sub_main_0049958C(t, idx, i, &out, a3, m);
        if (out == id) {
            return;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
