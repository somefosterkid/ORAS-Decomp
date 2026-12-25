// edited by hand (g6t4612), do not regenerate; was typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLUSR113_VTABLE_00002060_H
#define INCLUDE_UNK_DLLUSR113_VTABLE_00002060_H

#include "types.h"
#include "Unk_main_Member3AA8B8.h"
#include "Vec3.h"
#include "Unk_main_vtable_005E079C.h"

struct Unk_DllUSR113_SaveRoot {
    u8 unk_0[0x12ec];
    Unk_main_vtable_005E079C m_12ec;
};

// g6t997 (0x00000660): one state byte per spot (1 = done, 2 = set), read and written as a whole block
// (word aligned: the game copies the block with vldm/vstm and ldm/stm)
struct Unk_DllUSR113_SpotStates {
    union {
        u8 m_state[0x20];
        u32 m_words[8];
    };
};


// what the sequence is built for (read by the constructor, DllUSR113:0x00001318)
struct Unk_DllUSR113_SpotList {
    u8 unk_0[0x36c0];
    void* m_36c0;
};
struct Unk_DllUSR113_Level1C {
    Unk_DllUSR113_SaveRoot *m_0;
    u8 unk_4[0x1c];
    Unk_DllUSR113_SpotList* m_20;
};
struct Unk_DllUSR113_Level60 {
    u8 unk_0[0x1c];
    Unk_DllUSR113_Level1C* m_1c;
};
struct Unk_main_Heap;
struct Unk_DllUSR113_Owner {
    u8 unk_0[0x4];
    Unk_main_Heap *m_4;
    u8 unk_8[0x58];
    Unk_DllUSR113_Level60* m_60;
    u8 unk_64[0x8c];
    u16 m_f0;
};

// module DllUSR113; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::FieldUniqueSequence at +0x0
class Unk_DllUSR113_vtable_00002060 {
public:
    Unk_DllUSR113_vtable_00002060(Unk_DllUSR113_Owner* owner);  // DllUSR113:0x00001318
    virtual ~Unk_DllUSR113_vtable_00002060();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    Unk_DllUSR113_Owner *m_4;  // +0x4, 2 fn
    Unk_DllUSR113_Owner *m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 1 fn
    u8 m_10;  // +0x10, 1 fn
    u8 m_11;  // +0x11, 3 fn
    u8 unk_12[0x2];
    Unk_DllUSR113_SpotStates *m_14;  // +0x14, 3 fn (g6t997: the spot states)
    Unk_main_Member3AA8B8 m_18;  // +0x18: member object, the destructor destroys it
    u8 unk_19[0xF];
    void **m_28;  // +0x28, 2 fn
    s32 m_2c;  // +0x2c, 3 fn (g6t997: number of spots in m_30)
    Vec3 *m_30;  // +0x30, 2 fn (g6t997: spot positions)
    void *m_34;  // +0x34, 1 fn (g6t997: object list walked by 0x00000180)
    u8 unk_38[0xc];
    f32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x4];
    f32 m_4c;  // +0x4c, 1 fn
    u16 m_50;  // +0x50, 2 fn
    u8 unk_52[0x2];
    Unk_DllUSR113_SpotList* m_54;  // +0x54
    void* m_58;  // +0x58, 1 fn
};

// 32-bit layout: at least 0x5c bytes (highest member seen); allocation sites disagree or are absent
#endif
