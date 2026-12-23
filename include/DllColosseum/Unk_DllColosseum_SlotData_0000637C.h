#ifndef DLLCOLOSSEUM_UNK_DLLCOLOSSEUM_SLOTDATA_0000637C_H
#define DLLCOLOSSEUM_UNK_DLLCOLOSSEUM_SLOTDATA_0000637C_H
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_SlotView_00002A30.h"
// The read-only block at DllColosseum data 0x637C, as far as 0x00002A30 reads it (all from one base address).
struct Unk_DllColosseum_SlotData {
    u8 unk_0[0x118];
    u32 m_namePane118[4];
    u8 unk_128[0x36c - 0x128];
    Unk_DllColosseum_PaneIds m_panes36C;
    Unk_DllColosseum_PaneIds m_texs37C;
};
extern const Unk_DllColosseum_SlotData data_DllColosseum_0000637C;
#endif
