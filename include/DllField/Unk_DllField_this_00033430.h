// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); edited by hand since (g6t1010: m_1C/m_34 typed)
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00033430_H
#define INCLUDE_UNK_DLLFIELD_THIS_00033430_H

#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_CamLook.h"

// g6t1010: one 4-byte cell of the 41-cell route the 0x31758/0x32334/0x33494 builders fill (m_2: the direction code
// derived from the previous cell's code)
struct Unk_DllField_Cell_00033430 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};

// g6t7176: the camera keys, the 30-frame move and the controller at +0x1a4 are CamLook.h's Unk_CamKey (0x32824 copies
// it member by member), Unk_CamBlend and Unk_CamController
struct Unk_DllField_CamOwner_00033430 {
    u8 unk_0[0x1a4];
    Unk_CamController m_1a4;
};

// the event argument of the route steps: +0x1c -> +0x28 is the start code of the route
struct Unk_DllField_RouteSrc_00033430 {
    u8 unk_0[0x28];
    u32 m_28;
};
// +0x48 of the event argument is the field manager: +0x100 -> s8 at +0xe54 (0x32824: -1 = none, else
// sub_DllField_0008747C decides)
typedef FieldMgr100 Unk_DllField_RouteGame_00033430;
typedef FieldMgr48 Unk_DllField_RouteSys_00033430;
struct Unk_DllField_RouteArg_00033430 {
    u8 unk_0[0x1c];
    Unk_DllField_RouteSrc_00033430 *m_1c;
    u8 unk_20[0x28];
    Unk_DllField_RouteSys_00033430 *m_48;
};

// the object at +0x1c: +0xc is the handle the filled route is handed to (sub_DllField_000019E0)
struct Unk_DllField_CellOwner_00033430 {
    u8 unk_0[0xc];
    u32 m_c;
    u8 unk_10[0x14];
    u8 m_24;    // +0x24: busy while the owner is still moving (0x32A2C waits for 0)
};

// module DllField; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   00033430 00033630
class Unk_DllField_this_00033430 {
public:
    u8 unk_0[0x18];
    u32 m_18;  // 1 fn
    Unk_DllField_CellOwner_00033430 *m_1C;  // 2 fn
    Unk_DllField_CamOwner_00033430 *m_20;  // 1 fn
    u8 unk_24[0x10];
    Unk_DllField_Cell_00033430 *m_34;  // 1 fn: the 41-cell route
    // g6t1013: merged in from the duplicate Unk_32A2C_Arg0 (Unk_f_DllField_00032A2C.h)
    bool f_DllField_00032A2C(u32 a1);
    void f_DllField_00032708();
    void f_DllField_00032824(u32 a1);
    void f_DllField_00030AA4();
};

// 32-bit layout: at least 0x38 bytes (highest member seen); allocation size unknown
#endif
