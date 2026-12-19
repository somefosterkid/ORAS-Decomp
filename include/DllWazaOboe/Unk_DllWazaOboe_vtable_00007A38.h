#ifndef DLLWAZAOBOE_UNK_DLLWAZAOBOE_VTABLE_00007A38_H
#define DLLWAZAOBOE_UNK_DLLWAZAOBOE_VTABLE_00007A38_H

#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007AE0.h"

struct Unk_main_vtable_005DE60C;

// Anything the task owns and releases through its virtual destructor (vtable slot 1).
struct Unk_DllWazaOboe_Owned {
    virtual ~Unk_DllWazaOboe_Owned();
};

// Move-relearn (waza oboe) task. Names are guesses; the offsets are the game's.
// ctor 0x6724 zeroes +0x20..+0x6D; vf3 (0x608C) is the 5-state setup, vf5 (0x5BD4) the teardown/step.
struct Unk_DllWazaOboe_vtable_00007A38 : Unk_DllWazaOboe_vtable_00007AE0 {
    Unk_DllWazaOboe_vtable_00007A38();
    virtual ~Unk_DllWazaOboe_vtable_00007A38();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    void* m_heap20;                    // +0x20 heap of 0x300000 bytes (made in state 0 of vf3)
    void* m_heap24;                    // +0x24 heap of 0x1000000 bytes
    Unk_main_vtable_005DE60C* m_alloc28; // +0x28 12-byte allocator on m_heap20
    Unk_main_vtable_005DE60C* m_alloc2C; // +0x2C allocator on m_heap24
    void* m_obj30;                     // +0x30 helper object (its +0x64 is polled)
    void* m_ptr34;                     // +0x34
    void* m_ptr38;                     // +0x38
    u16 m_value3C;
    u8 unk_3E[2];
    Unk_DllWazaOboe_Owned* m_owned40;  // +0x40 owned, deleted through slot 1
    Unk_DllWazaOboe_Owned* m_owned44;
    Unk_DllWazaOboe_Owned* m_owned48;
    Unk_DllWazaOboe_Owned* m_owned4C;
    Unk_DllWazaOboe_Owned* m_owned50;
    void* m_ptr54;                     // +0x54
    u8 m_flag58;
    u8 unk_59[3];
    u32 m_value5C;
    u32 m_value60;
    u32 m_value64;
    u32 m_value68;
    u8 m_flag6C;
    u8 m_flag6D;
};

#endif
