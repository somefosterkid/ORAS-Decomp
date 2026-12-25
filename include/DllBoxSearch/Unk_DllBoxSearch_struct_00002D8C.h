// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllBoxSearch_00002D8C); 32-bit layout: at least 0x1C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLBOXSEARCH_STRUCT_00002D8C_H
#define INCLUDE_UNK_DLLBOXSEARCH_STRUCT_00002D8C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllPokeList/PokeListMessageBox.h"
struct Unk_QuadScene;

// the object behind +0x18: only slots 6 and 9 are seen called
struct Unk_DllBoxSearch_Obj18 {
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
};

struct Unk_DllBoxSearch_struct_00002D8C {
    Unk_QuadScene *m_0;  // +0x0, classgrow: game access sites
    Unk_main_vtable_005DCC80_Target *m_4;
    u8 m_8;  // +0x8, classgrow: game access sites
    u8 unk_9[0x3];
    PokeListMessageBox *m_c;  // +0xc, classgrow: game access sites
    Unk_main_vtable_005DCC80_Target *m_10;  // +0x10, classgrow: game access sites
    Unk_main_vtable_005DCC80_Target *m_14;  // +0x14, classgrow: game access sites
    Unk_DllBoxSearch_Obj18 *m_18;  // +0x18, classgrow: game access sites
};

#endif
