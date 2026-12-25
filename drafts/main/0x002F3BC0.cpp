//! 0x002F3BC0 sub_main_002F3BC0
#include "types.h"
// typed rebuild from the game listing: the memory of two 32-byte-aligned blocks of count * 2 + 0x10 bytes
// (after the padding a smaller current alignment needs), added at alignment 0x20; the caller's alignment is put
// back afterwards. Names are ours.
#include "nw_os_MemorySizeCalculator_g6t921.h"
static inline void TwinHeld(nw::os::MemorySizeCalculator * size, u16 kHeld)
{
    size->ChangeAlignment(kHeld);
}

extern "C" void sub_main_002F3BC0(nw::os::MemorySizeCalculator *size, s32 count) {
  nw::os::MemorySizeCalculator * size_l = size;
  s32 count_l = count;
    using namespace nw::os;
    u32 block = count_l * 2 + 0x10;
    u32* p_Alignment5 = &size_l->m_Alignment;
    u32 alignment = (*p_Alignment5);
    u32 inner = 0;
    if (alignment < 0x20) {
        inner = 0x20 - alignment;
    }
    inner = RoundUpSize(inner, 0x20) + block;
    inner = RoundUpSize(inner, 0x20) + block;
    TwinHeld(size_l, 32);
    size_l->Add(inner);
    size_l->ChangeAlignment(alignment);
}
