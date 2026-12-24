//@flags: fpreg
//! 0x0044F834 sub_main_0044F834
#include "types.h"
#include "Unk_MainState.h"
extern "C" void sub_main_003A543C(void *obj, u8 slot, s32 a, s32 b);
extern "C" void sub_main_0044F834(s32 a, s32 b) {
    s32 first = a;
    s32 second = b;
    Unk_MainStateSub *sub = data_005F4F88.m_10;
    if (sub->m_00[0] != 0) {
        u32 slot = sub->m_10->Current().m_slot;
        sub_main_003A543C(sub->m_04, slot, first, second);
    }
}
