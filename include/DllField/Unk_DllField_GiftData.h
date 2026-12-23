#ifndef DLLFIELD_UNK_DLLFIELD_GIFTDATA_H
#define DLLFIELD_UNK_DLLFIELD_GIFTDATA_H

#include "types.h"

struct Unk_DllField_GiftData {
    u32 m_species;  // +0x0
    u8 m_form;      // +0x4
    u8 m_level;     // +0x5
    u8 m_sex;       // +0x6
    s8 m_7;         // +0x7
    s8 m_8;         // +0x8
    u8 unk_9[3];
    s32 m_item;     // +0xc
    u8 m_10;        // +0x10
    u8 unk_11;
    u16 m_12;       // +0x12
    u16 m_14;       // +0x14
    s8 m_moves[6];  // +0x16
    u8 m_1c[6];     // +0x1c
};

struct Unk_DllField_GiftStatus {
    u8 unk_0[0xca8];
};

struct Unk_DllField_GiftTeam {
    u8 unk_0[4];
};

struct Unk_DllField_GiftSaveData {
    u8 unk_0[0x129a0];
    Unk_DllField_GiftStatus m_status;
    Unk_DllField_GiftTeam m_team;
};

struct Unk_DllField_GiftWorld;
struct Unk_DllField_GiftNode;

struct Unk_DllField_GiftContext {
    Unk_DllField_GiftSaveData *m_save;  // +0x0
    u8 unk_4[0x10];
    Unk_DllField_GiftWorld *m_14;       // +0x14
    u8 unk_18[0x10];
    s32 m_28;                           // +0x28
};

class Unk_DllField_GiftAllocator {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual Unk_DllField_GiftAllocator *GetLowerHeap();
};

struct Unk_DllField_GiftText {
    u32 unk_0[4];
};

#endif
