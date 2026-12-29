#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0008BF1C_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0008BF1C_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0008BF1C.cpp: the classes of that file; names are guesses
#include "DllBattle/upstream/SceneCommands.h"

// Commands of the battle scene that colour a pane of a sheet and that move the things of a slot (guesses).
struct Unk_DllBattle_Colour {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
};

struct Unk_DllBattle_Paint {
    u8 unk_0[0x10];
    Unk_DllBattle_Colour first;
    Unk_DllBattle_Colour second;
};

struct Unk_DllBattle_SheetFile {
    u8 unk_0[0x80];
    void* sheets;
};

struct Unk_DllBattle_Sheet {
    Unk_DllBattle_SheetFile* file;
    u32 index;
    void* layout;
};

struct Unk_DllBattle_SheetView {
    u8 unk_0[0x418];
    Unk_DllBattle_Sheet* sheets[13];
};

#endif
