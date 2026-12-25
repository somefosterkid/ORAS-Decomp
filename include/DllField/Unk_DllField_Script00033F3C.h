#ifndef UNK_DLLFIELD_SCRIPT00033F3C_H
#define UNK_DLLFIELD_SCRIPT00033F3C_H
#include "types.h"
#include "DllField/Unk_DllField_this_00033430.h"

struct Unk_DllField_33F3C_Actor;
struct Unk_DllField_33F3C_Item;
struct Unk_DllField_33F3C_Heap;
struct Unk_DllField_33F3C_Grid;

struct Unk_DllField_33F3C_EvActor {
    u8 m_0[0x29e];
    u8 m_29e;
};

struct Unk_DllField_33F3C_Map {
    u8 m_0[0x7c];
    Unk_DllField_33F3C_Grid *m_7c;
};

struct Unk_DllField_33F3C_CamOwner {
    u8 m_0[0x1a4];
    Unk_DllField_CamCtl_00033430 m_1a4;
};

struct Unk_DllField_33F3C_Sys {
    u8 m_0[0xaa0];
    Unk_DllField_33F3C_CamOwner *m_aa0;
    u8 m_aa4[0x124];
    u16 m_bc8;
    u8 m_bca[0x28a];
    s8 m_e54;
    u8 m_e55;
    u8 m_e56[0x3fa];
    s8 m_1250;
};

struct Unk_DllField_33F3C_Mgr {
    u8 m_0[0xc];
    Unk_DllField_33F3C_Actor *m_c;
};

struct Unk_DllField_33F3C_World {
    u8 m_0[0x100];
    Unk_DllField_33F3C_Sys *m_100;
    Unk_DllField_33F3C_Sys *Get100() const;  // removed getter of m_100
    u8 m_104[8];
    Unk_DllField_33F3C_Map *m_10c;
    u8 m_110[0x54];
    Unk_DllField_33F3C_Mgr *m_164;
    Unk_DllField_33F3C_Mgr *Get164() const;  // removed getter of m_164
};

struct Unk_DllField_33F3C_Script {
    u8 m_0[0x1c];
    Unk_DllField_33F3C_World *m_1c;
    u8 m_20[0x30];
    s32 m_50;
    Unk_DllField_Cell_00033430 m_54;
    u8 m_58[5];
    u8 m_5d;
};

struct Unk_DllField_33F3C_Move {
    u32 m_0[14];
};

struct Unk_DllField_33F3C_MoveDesc {
    u32 m_0[11];
};

#endif
