#ifndef INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_000066AC_H
#define INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_000066AC_H

// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/f_DllPokeList_000066AC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app8pokelist6DrawerD1Ev__DllPokeList_0x000066AC.cpp
#include "types.h"

// Destructors of two drawers, and a box menu's input. The class names are the game's; the members and every other
// name are guesses.

struct Unk_DllPokeList_Item {
    virtual ~Unk_DllPokeList_Item();
};

class Unk_DllPokeList_Pane {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void Release();
};

struct t_DllPokeList_000005EC {
    ~t_DllPokeList_000005EC();
    u32 unk_0[2];
};
struct t_DllPokeList_000001D4 {
    virtual ~t_DllPokeList_000001D4();
    u32 unk_4;
};

#endif
