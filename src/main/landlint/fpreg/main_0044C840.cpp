//@flags: fpreg
//! 0x0044C840 sub_main_0044C840
#include "types.h"
#include "Unk_MainState.h"
extern "C" void sub_main_003A55C4(void *obj, u32 slot, float f);

template <class T> static inline void Send(T *st, const u32 & slot, float f)
{
    if (slot - 4 <= 10)
        sub_main_003A55C4(st->m_04, slot, f);
}

extern "C" void sub_main_0044C840(u32 a, u32 b, float f)
{
    if (data_005F4F88.m_01 == 0)
        return;
    for (u8 i = 0; i < 11; i++) {
        if (sub_0044E454(i, a, b) != 0) {
            Send(data_005F4F88.m_10, Unk_MainSlot(i), f);
        }
    }
}
