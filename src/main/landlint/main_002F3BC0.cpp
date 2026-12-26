//! 0x002F3BC0 sub_main_002F3BC0
#include "types.h"
// g6t921 typed rebuild from the game listing: the memory of two 32-u8-aligned blocks of count * 2 + 0x10 bytes
// (after the padding a smaller current alignment needs), added at alignment 0x20; the caller's alignment is put
// back afterwards. Names are ours.
#include "nw_os_MemorySizeCalculator_g6t921.h"
static inline void TwinHeld(nw::os::MemorySizeCalculator * size, u16 kHeld)
{
    size->ChangeAlignment(kHeld);
}

extern "C" void sub_main_002F3BC0(nw::os::MemorySizeCalculator *size, bool count) {
    using namespace nw::os;
    u16 h3 = (s8)(((u8)count) * 2);
    u32 block = (u8)(h3 + 0x10);
    u32* p_Alignment5 = &size->m_Alignment;
    u32 inner = 0;
    p_Alignment5 = p_Alignment5;
    u32 alignment = (*p_Alignment5);
    s16 h0_1 = block;
    u32 h1 = alignment;  // needed for the match
    if (h1 < 0x20) {
        inner = 0x20 - h1;
    }
    inner = RoundUpSize(inner, 0x20) + h0_1;
    inner = RoundUpSize(inner, 0x20) + h0_1;
    TwinHeld(size, 32);
    size->Add(inner);
    size->ChangeAlignment(alignment);
}
