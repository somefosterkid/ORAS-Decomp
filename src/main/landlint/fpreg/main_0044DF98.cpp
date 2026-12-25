//@flags: fpreg
//! 0x0044DF98 sub_main_0044DF98
#include "types.h"
#include "Unk_MainState.h"
extern "C" void sub_main_003A560C(void *obj, u32 slot, s32 value, float f);

template <class T> static inline void Send(T *st, const u32 &slot, s32 value, float f)
{
    if (slot - 4 <= 10)
        sub_main_003A560C(st->m_04, slot, value, f);
}

extern "C" void sub_main_0044DF98(u32 a, s32 value, u32 b, float f)
{
    if (data_005F4F88.m_01 == 0)
        return;
    for (u8 i = 0; i < 11; i++) {
        if (sub_0044E454(i, a, b) != 0) {
            Send(data_005F4F88.m_10, Unk_MainSlot(i), value, f);
        }
    }
}
