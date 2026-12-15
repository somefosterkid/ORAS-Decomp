#ifndef AUTOPORT_TYPED1_H
#define AUTOPORT_TYPED1_H

#include "types.h"

// Small objects of unrelated classes that the decompiler could only describe by their field offsets;
// each struct names just the fields a matched function touches.

struct Unk_Obj22 {
    u8 m_pad00[0x22];
    u8 m_unk22;
};

struct Unk_Holder94 {
    u8 m_pad00[0x94];
    Unk_Obj22 *m_unk94;
};

struct Unk_Holder9c {
    u8 m_pad00[0x9c];
    Unk_Obj22 *m_unk9c;
};

struct Unk_Loop3Owner {
    u8 m_pad00[0x341];
    bool m_unk341;
};

struct Unk_Slot08 {
    u8 m_pad00[0x28];
    u32 m_unk28;
    u32 m_unk2c;
};

struct Unk_SlotOwner {
    u8 m_pad00[8];
    Unk_Slot08 *m_unk08;
    bool m_unk0c;
};

struct Unk_TwoFlags {
    u8 m_pad00[4];
    bool m_unk04;
    bool m_unk05;
};

struct Unk_ByteAt5204 {
    u8 m_pad00[0x5204];
    u8 m_unk5204;
};

struct Unk_CountsReady {
    u8 m_pad00[0x30];
    bool m_unk30;
    u8 m_pad31[0xb];
    s32 m_unk3c;
    s32 m_unk40;
};

struct Unk_ByteBox {
    u8 m_pad00[0x10];
    u32 m_unk10;
};

struct Unk_Flags89 {
    u8 m_pad00[8];
    bool m_unk08;
    bool m_unk09;
    u8 m_pad0a[6];
    u8 *m_unk10;
};

struct Unk_BigSlot {
    u8 m_pad00[0x14];
    u32 m_unk14;
    u8 m_pad18[0xe000 - 0x18];
    u8 m_pade000[0x82];
    bool m_unke082;
    u8 m_pade083;
    u8 m_unke084;
};

struct Unk_Counter {
    u8 m_pad00[0xc4];
    bool m_unkc4;
    u8 m_padc5[0xf];
    s32 m_unkd4;
};

struct Unk_Entry47 {
    u8 m_pad00[0x47];
    bool m_unk47;
};

struct Unk_EntryHolder {
    u8 m_pad00[4];
    Unk_Entry47 **m_unk04;
    u32 *m_unk08;
    bool m_unk0c;
    u8 m_pad0d[3];
    u32 m_unk10;
};

struct Unk_PickTable {
    u8 m_pad00[8];
    u32 m_unk08;
    u32 m_unk0c;
    u32 m_unk10;
    u32 m_unk14;
    u32 m_unk18[2];
    u8 m_unk20;
};

struct Unk_Rec228 {
    u8 m_pad00[0x21c];
    u8 m_unk21c;
    u8 m_pad21d[0xb];
};

struct Unk_RecList {
    u8 m_pad00[4];
    bool m_unk04;
    u8 m_pad05[0xf];
    Unk_Rec228 *m_unk14;
    s32 m_unk18;
    s32 m_unk1c;
    s32 m_unk20;
    s32 m_unk24;
};

struct Unk_Slot2c {
    u8 m_pad00[0x2c];
    u32 m_unk2c;
};

struct Unk_ModeHolder {
    u8 m_pad00[0x1d];
    u8 m_unk1d;
    u8 m_pad1e[2];
    Unk_Slot2c *m_unk20;
};

struct Unk_ObjWithWord4 {
    u8 m_pad00[4];
    u32 m_unk04;
};

struct Unk_ModeBytes {
    u8 m_pad00[4];
    Unk_ObjWithWord4 *m_unk04;
    u8 m_pad08[2];
    s8 m_unk0a;
    bool m_unk0b;
    u8 m_pad0c[8];
    u32 m_unk14;
};

struct Unk_Sink29 {
    u8 m_pad00[0xc];
    void *m_unk0c;
    u8 m_pad10[8];
    bool m_unk18;
    u8 m_pad19[0x7];
    u32 m_unk20;
    u8 m_pad24[5];
    bool m_unk29;
    u8 m_pad2a[0xea];
    u32 m_unk114;
};

#endif
