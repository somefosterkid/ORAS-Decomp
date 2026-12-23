#ifndef UNK_004713FC_H
#define UNK_004713FC_H

#include "types.h"

// Records of code.bin:004713FC (the set-up call of Unk_main_vtable_005E0EF0). Field meanings are unknown.

class Unk_main_vtable_005DD6F8;
struct Unk_main_Heap;

// The 12-byte request the caller passes by address.
struct Unk_004713FC_Request {
    u16 m_0;  // species number (646 and 716 are tested)
    u8 m_2;   // form
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u32 m_8;
};

// Kept at +0x35c of the object; 0x39 bytes of it are copied.
struct Unk_004713FC_ParamData {
    s32 m_0;
    u8 m_4;
    s32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
    u8 m_11;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    u8 m_24;
    s32 m_28;
    u8 m_2c;
    s32 m_30;
    s32 m_34;
    u8 m_38;
};

struct Unk_004713FC_Param : public Unk_004713FC_ParamData {
    Unk_004713FC_Param() {
        m_0 = 0;
        m_4 = 1;
        m_8 = -1;
        m_c = 0;
        m_d = 0;
        m_e = 0;
        m_f = 1;
        m_10 = 0;
        m_11 = 1;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = -1;
        m_24 = 0;
        m_28 = 0;
        m_2c = 0;
        m_30 = 0;
        m_34 = 1;
        m_38 = 0;
    }
};

// Kept at +0x398 of the object; the archive and what was looked up in it.
struct Unk_004713FC_ResourceData {
    Unk_main_vtable_005DD6F8 *m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    u8 m_30;
    u8 m_31;
    u8 m_32;
    u8 m_33;
    s32 m_34;
    s32 m_38;
};

struct Unk_004713FC_Resource : public Unk_004713FC_ResourceData {
    Unk_004713FC_Resource() {
        m_4 = -1;
        m_8 = -1;
        m_c = -1;
        m_10 = -1;
        m_14 = -1;
        m_18 = -1;
        m_1c = -1;
        m_20 = -1;
        m_24 = -1;
        m_28 = -1;
        m_2c = -1;
        m_30 = 0;
        m_31 = 0;
        m_32 = 0;
        m_33 = 0;
        m_34 = 1;
        m_38 = 0;
    }
};

// What the owner holds at +4; slot 13 hands out its heap.
struct Unk_004713FC_Source {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_main_Heap *GetHeap();  // slot 13
};

struct Unk_004713FC_Owner {
    u32 m_0;
    Unk_004713FC_Source *m_4;
};

// An already opened archive to use instead of opening one.
struct Unk_004713FC_Shared {
    u32 m_0;
    Unk_main_vtable_005DD6F8 *m_4;
};

#endif
