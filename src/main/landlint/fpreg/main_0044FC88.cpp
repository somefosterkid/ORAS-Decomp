//@flags: fpreg
//! 0x0044FC88 sub_main_0044FC88
#include "types.h"
#include "Unk_MainState.h"
#include "main/sub_main_00117564.h"

extern "C" void sub_main_0044C5DC(u32 index, s32 a, s32 b, s32 c, s32 d);

static __forceinline bool IsSlotUsed(u32 slot, Unk_MainStateSub* p) {
    return slot - 4 <= 10 && sub_main_00117564(p->m_04, slot) != 0xFFFFFFFF;
}
static __forceinline u32 FindFreeSlot() {
    for (u8 i = 0; i < 11; i++) {
        if (!IsSlotUsed(Unk_MainSlot(i), data_005F4F88.m_10)) {
            return i;
        }
    }
    return 0;
}
extern "C" void sub_main_0044FC88(s32 a, s32 b, s32 c, s32 d) {
    if (data_005F4F88.m_01 != 0) {
        sub_main_0044C5DC(FindFreeSlot(), a, b, c, d);
    }
}
