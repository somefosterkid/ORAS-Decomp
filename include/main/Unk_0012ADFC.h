#ifndef UNK_0012ADFC_H
#define UNK_0012ADFC_H

#include "types.h"

struct Unk_0012ADFC_Flags {
    u8 unk_0[0x88];
    u8 m_88_0 : 2;
    u8 m_88_2 : 1;
    u8 m_88_3 : 5;

    void SetBit2(bool v) { m_88_2 = v; }
};

struct Unk_0012ADFC_Data {
    u8 unk_0[5];
    u8 m_5;
    u8 unk_6[0xE];
    Unk_0012ADFC_Flags m_14;
};

struct Unk_0012ADFC_Node {
    u32 unk_0;
    Unk_0012ADFC_Data *m_4;
};

struct Unk_0012ADFC_Slot {
    Unk_0012ADFC_Node *m_0;
    u8 m_4;
    u8 m_5;
    u8 unk_6[2];
};

struct Unk_0012ADFC_Entry {
    u32 unk_0;
    f32 m_4;
    s32 m_8;
    f32 m_C;
    f32 m_10;
    bool m_14;
    u8 m_15;
    u8 m_16;
    u8 unk_17;
};

struct Unk_0012ADFC_Owner {
    u8 unk_0[0x14];
    s32 m_14;
};

struct Unk_0012ADFC_Mgr {
    Unk_0012ADFC_Owner *m_0;
};

struct Unk_0012ADFC_Pair {
    s32 m_0;
    s32 m_4;
};

struct Unk_0012ADFC_Option {
    s32 m_0;
    s32 m_4;

    Unk_0012ADFC_Option() : m_0(0), m_4(0) {}
};

struct Unk_0012ADFC {
    u32 unk_0;
    Unk_0012ADFC_Mgr *m_4;
    u8 unk_8[8];
    Unk_0012ADFC_Slot *m_10;
    u8 unk_14[4];
    s32 m_18;
    u8 unk_1C[0x10];
    Unk_0012ADFC_Pair m_2C;
};

#endif
