// what code.bin 0x00367BC4 reads of the scene that starts DllNuts, and what it hands the new scene (names are ours)
#ifndef INCLUDE_MAIN_UNK_MAIN_NUTSSTART_H
#define INCLUDE_MAIN_UNK_MAIN_NUTSSTART_H

#include "types.h"

struct CroSceneOwner;

struct Unk_main_NutsParent {
    u8 unk_0[0x14];
    CroSceneOwner *m_14;  // +0x14
    u8 unk_18[4];
    void *m_1c;           // +0x1c
};

struct Unk_main_NutsStartArg {
    Unk_main_NutsParent *m_parent;
    void *m_4;            // the parent's m_1c
    u32 m_8;
    u32 m_c;
};

#endif
