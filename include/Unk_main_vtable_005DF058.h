#ifndef UNK_MAIN_VTABLE_005DF058_H
#define UNK_MAIN_VTABLE_005DF058_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

// The same layout as Unk_main_vtable_005DCF84 (written by tools/g6/genfamily.py --classes:
// a family sibling's class, its functions matched with this class's values).
struct Unk_main_003DC97C_Obj1C;
struct Unk_main_0012AD54_Scene;
struct Unk_DllBattle_Obj8;

struct Unk_main_vtable_005DF058 : Unk_main_vtable_005DE6F4 {
    virtual ~Unk_main_vtable_005DF058();
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    Unk_main_003DC97C_Obj1C *m_value1C;

    u32 m_20;  // +0x20, classgrow: game access sites
    u8 unk_24[0x4];
    u32 m_28;  // +0x28, classgrow: game access sites
    void* m_2c;   // +0x2c
    u32 m_30;     // +0x30
    Unk_main_0012AD54_Scene **m_34;   // +0x34
    u8 unk_38[0x4];
    Unk_DllBattle_Obj8 *m_3c;  // +0x3C (0x003DC97C)
    u8 unk_40[0x4];
    u8 unk_44[0x14];  // typeinfer: highest offset the code touches
};

#endif
