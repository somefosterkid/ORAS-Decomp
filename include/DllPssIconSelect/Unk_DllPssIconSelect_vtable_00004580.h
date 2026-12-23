#ifndef DLLPSSICONSELECT_UNK_DLLPSSICONSELECT_VTABLE_00004580_H
#define DLLPSSICONSELECT_UNK_DLLPSSICONSELECT_VTABLE_00004580_H

#include "DllPssConfig/Unk_DllPssConfig_vtable_00002400.h"
struct Unk_main_Heap;

// The classes, their fields and names are guesses: only the offsets are the game's.

// the 0x488-byte object (vtable 0x44C8, second vtable at 4) the icon select object builds
struct Unk_DllPssIconSelect_Iface0 {
    virtual ~Unk_DllPssIconSelect_Iface0();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};

struct Unk_DllPssIconSelect_vtable_000044C8 : Unk_DllPssIconSelect_Iface0, Unk_DllPssConfig_Iface4 {
    u8 unk_8[0x450];
    void* m_458;
    u32 m_45c;
    u32 m_460;
    u8 unk_464[4];
    Unk_main_vtable_005DD490 m_468;
    Unk_PssConfig_Source* m_480;
    u8 unk_484;
    u8 m_485;
    u8 m_486;
    u8 unk_487;
    Unk_DllPssIconSelect_vtable_000044C8(Unk_PssConfig_Source* src);
    virtual ~Unk_DllPssIconSelect_vtable_000044C8();  // DllPssIconSelect:00000F94 is the deleting one
    void f_DllPssIconSelect_0000064C();
};

// the derived class (vtable 0x4580)
struct Unk_DllPssIconSelect_vtable_00004580 : Unk_DllPssConfig_vtable_00002400 {
    virtual ~Unk_DllPssIconSelect_vtable_00004580();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    Unk_main_Heap *m_20;
    Unk_DllPssIconSelect_vtable_000044C8* m_24;
    Unk_PssConfig_Source* m_28;
    Unk_DllPssIconSelect_vtable_00004580(Unk_PssConfig_Source* src);
};

#endif
