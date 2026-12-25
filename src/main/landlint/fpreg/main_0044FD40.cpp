//@flags: fpreg
//! 0x0044FD40 sub_main_0044FD40
#include "types.h"
#include "Unk_MainState.h"
extern "C" void sub_main_0011E378(void *obj, u32 slot, s32 value);

template <class T> static inline void Send(T *st, const u32 &slot, s32 value)
{
    if (slot - 4 <= 10)
        sub_main_0011E378(st->m_04, slot, value);
}

extern "C" void sub_main_0044FD40(u32 a, s32 value, u32 b)
{
    if (data_005F4F88.m_01 == 0)
        return;
    for (u8 i = 0; i < 11; i++) {
        if (sub_0044E454(i, a, b) != 0) {
            Send(data_005F4F88.m_10, Unk_MainSlot(i), value);
        }
    }
}
