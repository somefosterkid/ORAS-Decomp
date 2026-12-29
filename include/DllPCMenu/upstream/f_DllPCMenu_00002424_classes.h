#ifndef INCLUDE_DLLPCMENU_UPSTREAM_F_DLLPCMENU_00002424_CLASSES_H
#define INCLUDE_DLLPCMENU_UPSTREAM_F_DLLPCMENU_00002424_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPCMenu_00002424.cpp; names are guesses
#include "types.h"

struct Unk_PcHeaps {
    u32 unk_0;
    void* unk_4;
};

struct t_DllPCMenu_000003F0 {
    t_DllPCMenu_000003F0(Unk_PcHeaps* heaps);
    u8 unk_0[0x40];
};

struct Unk_PcIcon {
    u32 text;
    u32 kind;
    u32 x;
    u32 width;
    u32 y;
};

struct Unk_PcScreen_f_DllPCMenu_00002424 {
    u8 pad_0[8];
    t_DllPCMenu_000003F0* m_view;
};


#endif
