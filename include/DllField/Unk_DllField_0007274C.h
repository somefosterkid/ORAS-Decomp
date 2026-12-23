#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0007274C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0007274C_H
#include "types.h"
// fields at the offsets sub_DllField_0007274C touches, pads between
struct Unk_DllField_0007274C_List;
struct Unk_DllField_0007274C_Data {
    u8 pad_0[0x19ddc];
    u8 m_19ddc;
    u8 pad_19ddd[0x20400 - 0x19ddd];
    u8 m_20400;
};
struct Unk_DllField_0007274C_Holder {
    Unk_DllField_0007274C_Data *m_0;
    u8 pad_4[0x18c];
    Unk_DllField_0007274C_List *m_190;
};
struct Unk_DllField_0007274C_Mid {
    u8 pad_0[0x1c];
    Unk_DllField_0007274C_Holder *m_1c;
};
struct Unk_DllField_0007274C_Top {
    u8 pad_0[0x60];
    Unk_DllField_0007274C_Mid *m_60;
};
struct Unk_DllField_0007274C_Slot {
    u16 m_0;
    u16 m_2;
};
struct Unk_DllField_0007274C_Obj {
    u8 pad_0[0xe8];
    Unk_DllField_0007274C_Top *m_e8;
    u8 pad_ec[0x20c - 0xec];
    Unk_DllField_0007274C_Slot m_20c;
};
struct Unk_DllField_0007274C_Info {
    u8 pad_0[0x10];
    u16 m_10;
};
struct Unk_DllField_0007274C_Record {
    u8 m_0;
    u8 pad_1[5];
    u16 m_6;
    u8 pad_8[4];
    u8 m_c;
    u8 pad_d[3];
};
#endif
