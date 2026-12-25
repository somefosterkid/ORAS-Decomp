#ifndef KG_ARRANGE_TIMER_H
#define KG_ARRANGE_TIMER_H
#include "types.h"

struct Unk_main_Heap;
extern "C" u8 *sub_DllKawaigariArrange_00000260(u32 size, Unk_main_Heap *heap);
extern "C" s32 sub_DllKawaigariArrange_000004C0(void *self, u32 a, u32 b);

// the 0x28-byte object made by 5C10 (name guessed); its part at +8 is built by sub_0015EBB0 with (30, 30)
struct KgArrangeTimer {
    s32 m_0;
    s32 m_4;
    u8 m_8[0x20];

    __forceinline KgArrangeTimer() : m_0(1), m_4(0)
    {
        sub_DllKawaigariArrange_000004C0(m_8, 0x1E, 0x1E);
    }
    void *operator new(u32 size, Unk_main_Heap *heap) throw()
    {
        return sub_DllKawaigariArrange_00000260(size, heap);
    }
};
#endif
