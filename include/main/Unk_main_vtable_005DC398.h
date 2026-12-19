#ifndef UNK_MAIN_VTABLE_005DC398_H
#define UNK_MAIN_VTABLE_005DC398_H
#include "types.h"

// Guessed layout: only the offsets are the game's.
struct Unk_main_vtable_005DC398 {
    virtual ~Unk_main_vtable_005DC398();
    u8 unk_4[0x10];
    u32 m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x10];
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u8 unk_30[0x20];
    u32 m_50;  // +0x50, classgrow: game access sites
    u8 unk_54[0x10];
    f32 m_64;  // +0x64, classgrow: game access sites
    f32 m_68;  // +0x68, classgrow: game access sites
    u32 m_6c;  // +0x6c, classgrow: game access sites
    u32 m_70;  // +0x70, classgrow: game access sites
    u8 unk_74[0x20];
    u8 m_94;  // +0x94, classgrow: game access sites
    u8 unk_95[0x2];
    u8 m_97;  // +0x97, classgrow: game access sites
    u8 m_98;  // +0x98, classgrow: game access sites
    u8 m_99;  // +0x99, classgrow: game access sites
    u8 unk_9A[0x1];
    u8 m_state9B;
};

// owned member at +0x124 of the derived class (destructor sub_00336240)
struct Unk_main_vtable_005DC4B4_Member {
    ~Unk_main_vtable_005DC4B4_Member();
    u8 unk_0[4];
};

struct Unk_main_vtable_005DC4B4 : Unk_main_vtable_005DC398 {
    virtual ~Unk_main_vtable_005DC4B4();
    u8 unk_9C[0x124 - 0x9C];
    Unk_main_vtable_005DC4B4_Member m_member124;
    u8 unk_128[0x161];  // typeinfer: highest offset the code touches
};
#endif
