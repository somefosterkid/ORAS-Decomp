#ifndef DLLBATTLE_SMALLDERIVED_H
#define DLLBATTLE_SMALLDERIVED_H
#include "types.h"

#include "DllBattle/Unk_DllBattle_vtable_000E623C.h"

class Unk_DllBattle_vtable_000E4E54;
class Unk_DllBattle_vtable_000E4EA0;
struct Unk_main_Heap;

// what the creator hands to Unk_DllBattle_vtable_000E4DE8: only the word the view is built with is known
struct Unk_DllBattle_000024D8_Param {
    u32 m_0;
    u32 m_4;  // +0x4, passed to the constructor of Unk_DllBattle_vtable_000E4E54
};

// Unknown derived identities; their cleanup shares the base's +0x14 allocation.
struct Unk_DllBattle_vtable_000E4DE8 : Unk_DllBattle_vtable_000E623C {
    virtual ~Unk_DllBattle_vtable_000E4DE8();
    virtual u32 vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_main_Heap *m_20;  // +0x20, made by vf2
    Unk_DllBattle_vtable_000E4E54 *m_24;  // +0x24, made by vf2
    Unk_DllBattle_000024D8_Param *m_value28;
    Unk_DllBattle_vtable_000E4DE8(Unk_DllBattle_000024D8_Param *value);
};

struct Unk_DllBattle_vtable_000E4E74 : Unk_DllBattle_vtable_000E623C {
    virtual ~Unk_DllBattle_vtable_000E4E74();
    virtual u32 vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_DllBattle_vtable_000E4E74();
    Unk_main_Heap *m_20;  // +0x20, made by vf2
    Unk_DllBattle_vtable_000E4EA0 *m_24;  // +0x24, made by vf2
};

struct Unk_DllBattle_vtable_000E55D0 : Unk_DllBattle_vtable_000E623C {
    virtual ~Unk_DllBattle_vtable_000E55D0();
    virtual void vf4();
    virtual u32 vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u32 m_20;  // +0x20: width from 1 function(s)
    u32 m_24;  // +0x24: width from 1 function(s)
    u32 m_28;  // +0x28: width from 2 function(s)
    u32 m_2c;  // +0x2c: width from 2 function(s)
    u32 m_30;  // +0x30: width from 2 function(s)
    u32 m_34;  // +0x34: width from 2 function(s)
    u32 m_a;
    u32 m_b;
    u32 m_c;
    u32 m_d;
    Unk_DllBattle_vtable_000E55D0();
    u8 unk_48[0x40];  // typeinfer: highest offset the code touches
};

#endif
