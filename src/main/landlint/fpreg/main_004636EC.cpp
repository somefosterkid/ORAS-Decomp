//@flags: fpreg
//! 0x004636EC sub_main_004636EC //@flags: fpreg
#include "types.h"
#include "main/sub_main_004EA3C4.h"
#include "main/sub_main_00463474.h"
static __forceinline void Sum(s32 &total, const Unk_IdEntry *e, const u32 &n) {
    for (u32 i = 0; n > i; i++) {
        if (e[i].m_id == 0) break;
        total += e[i].m_2;
    }
}
extern "C" s32 sub_main_004636EC(Unk_IdLists *arg0, s32 arg1) {
    s32 total = 0;
    sub_main_00463474(arg0, arg1);
    u32 n;
    Unk_IdEntry *e = sub_main_004EA3C4(arg0, arg1, &n);
    Sum(total, e, n);
    return total;
}
