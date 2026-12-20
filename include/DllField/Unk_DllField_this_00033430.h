// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); edited by hand since (g6t1010: m_1C/m_34 typed)
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00033430_H
#define INCLUDE_UNK_DLLFIELD_THIS_00033430_H

#include "types.h"
#include "Vec3.h"

// g6t1010: one 4-byte cell of the 41-cell route the 0x31758/0x32334/0x33494 builders fill (m_2: the direction code
// derived from the previous cell's code)
struct Unk_DllField_Cell_00033430 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};

// g6t1010: the 0x28-byte camera record the route steps (0x31958/0x32534/0x33694) fill (sub_DllField_00001C18 /
// sub_DllField_00001858) and hand on by a 0x26-byte copy (sub_DllField_00000E68)
// g6t1013: 0x32824 copies it member by member (byte, two 3-word blocks, two words, two bytes): two Vec3s
struct Unk_DllField_CamRec_00033430 {
    u8 m_0;     // (+0x1-0x3 alignment padding, not members: the game's copy skips them)
    Vec3Copy m_4;
    Vec3Copy m_10;
    f32 m_1c;
    f32 m_20;
    u8 m_24;
    u8 m_25;
};

// the move request the route step hands to sub_DllField_00001C20
struct Unk_DllField_CamStep_00033430 {
    s16 m_0;
    s16 m_2;
    u8 m_4;
    u8 pad_5[0x3];
    f32 m_8;
    u8 m_c;
};

// the two record slots at +0x1a4 of the object at +0x20
struct Unk_DllField_CamCtl_00033430 {
    Unk_DllField_CamRec_00033430 m_0;
    Unk_DllField_CamRec_00033430 m_28;
};

struct Unk_DllField_CamOwner_00033430 {
    u8 unk_0[0x1a4];
    Unk_DllField_CamCtl_00033430 m_1a4;
};

// the event argument of the route steps: +0x1c -> +0x28 is the start code of the route
struct Unk_DllField_RouteSrc_00033430 {
    u8 unk_0[0x28];
    u32 m_28;
};
// g6t1013: +0x48 -> +0x100 -> s8 at +0xe54 (0x32824: -1 = none, else sub_DllField_0008747C decides)
struct Unk_DllField_RouteGame_00033430 {
    u8 unk_0[0xe54];
    s8 m_e54;
};
struct Unk_DllField_RouteSys_00033430 {
    u8 unk_0[0x100];
    Unk_DllField_RouteGame_00033430 *m_100;
};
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
