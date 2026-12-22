#ifndef UNK_SLOTTABLE4E34F8_H
#define UNK_SLOTTABLE4E34F8_H
#include "types.h"

// a table of 0x28 byte slots; sub_004E34F8 asks whether all of them are free or done
struct Unk_Slot4E34F8
{
    u8 m_00[0x14];
    u8 m_14;   // 0 free, 3 done
    u8 m_15[0x13];
};

struct Unk_SlotTable4E34F8
{
    u8 m_00[0x8];
    Unk_Slot4E34F8 *m_08;
    u32 m_0C;

    bool IsIdle(u32 i) const { return m_08[i].m_14 == 0 || m_08[i].m_14 == 3; }
};
#endif
