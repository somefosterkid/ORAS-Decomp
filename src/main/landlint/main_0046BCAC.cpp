//@flags: fpreg
//! 0x0046BCAC sub_main_0046BCAC
#include "types.h"
#include "main/sub_main_0046BCAC.h"
#include "main/Unk_003B62C8.h"
#include "DllField/ScriptCmdPool.h"
#include "proto/sub_004D3094.h"
#include "proto/sub_main_004D2720.h"

extern "C" s32 sub_main_004D1478(void *o);
extern "C" s32 sub_main_004368F4(void *a, s32 b);
extern "C" void sub_main_003B4A78(void *o, s32 v);

extern "C" void sub_main_0046BCAC(void *a0, s32 a1, void *a2, void *a3)
{
    const s8 *tbl = (const s8 *)a2;
    void *q = a3;
    void *o = a0;
    s32 want = a1;
    if (sub_004D3024((Unk_main_vtable_005DE8D4 *)o, 2) != 0) return;
    s32 base = (s32)sub_004D1A38(o);
    if (base >= 100) tbl++;
    if (base >= 200) tbl++;
    s32 v = *tbl;
    if (v > 0) {
        if (sub_main_004D1478(o) == 11) v++;
        if (sub_main_004D2720(o, 7) == want) v++;
        if (sub_004D3094(o) == 0xDA) v = v * 150 / 100;
        v = sub_main_004368F4(q, v);
    }
    s32 r = base + v;
    if (r < 0) r = 0;
    else if (r > 255) r = 255;
    sub_main_003B4A78(o, r);
}
