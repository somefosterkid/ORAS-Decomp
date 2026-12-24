#ifndef UNK_30D47C_H
#define UNK_30D47C_H
#include "types.h"
#include "Unk_RelPtrCalls.h"
// The classes and their fields are guesses.
struct Unk_30D47CData {
    u32 m_00;
    u8 unk_04[0x18];
    Unk_RelPtr m_1c;
};
struct Unk_30D47CFlags {
    u8 unk_00[0x14];
    u32 unk_bits : 28;
    u32 m_prio : 3;
    u32 unk_b31 : 1;
};
struct Unk_30D47CModel {
    u8 unk_00[8];
    Unk_RelPtr m_08;
    u8 unk_0c[4];
    Unk_30D47CFlags m_10;
};
struct Unk_30D47CSlot {
    u32 unk_00;
    u32 m_04;
    u8 unk_08[0x1d];
    u8 m_25;
    u8 unk_26[0x32];
};
struct Unk_30D47CObj {
    u8 unk_00[0x1c];
    u32 m_1c;
    u8 unk_20[0x14c];
    Unk_30D47CSlot m_16c[3];
    Unk_RelPtr m_274[3];
    Unk_RelPtr m_280;
    u8 unk_284[0x24];
    u32 m_2a8;
    u32 m_2ac;
    u32 m_2b0;
};
struct Unk_30D47COwner {
    u8 unk_00[0x18];
    u32 m_18;
};
#endif
