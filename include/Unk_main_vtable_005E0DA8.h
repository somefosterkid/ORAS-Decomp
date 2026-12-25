// typeinfer: was generated; edited by hand since (g6t4924), no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0DA8_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0DA8_H

#include "types.h"


// one of three 0x20-byte entries (0x00466F34 clears them)
struct Unk_main_vtable_005E0DA8_Entry {
    f32 m_0[6];
    u32 m_18;
    u32 m_1c;
};

struct Unk_main_vtable_005E0DA8_Group {
    Unk_main_vtable_005E0DA8_Entry m_entries[3];
    u16 m_60;  // +0x60 (object +0xD0)
    u16 m_62;  // +0x62
};

// module code.bin; vtable of 6 slots
// RTTI: savedata::Kawaigari
//   base ...::SaveDataInterface at +0x0
class Unk_main_vtable_005E0DA8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 m_ids[100];  // +0x4: ids in use first, 0 = free (0x00466958)
    u8 unk_68[0x8];
    Unk_main_vtable_005E0DA8_Group m_group;  // +0x70
    u8 unk_D4[0x60];
    u16 m_134;  // +0x134, 1 fn
    u8 unk_136[0x62];
    u16 m_198;  // +0x198, 1 fn
    u8 unk_19A[0x62];
    u16 m_1fc;  // +0x1fc, 1 fn
    u8 unk_1FE[0xc6];
    u16 m_2c4;  // +0x2c4, 2 fn
    u16 m_2c6;  // +0x2c6, 2 fn
    u32 m_2c8;  // +0x2c8, 8 fn
};

// 32-bit layout: at least 0x2cc bytes (highest member seen); allocation sites disagree or are absent
#endif
