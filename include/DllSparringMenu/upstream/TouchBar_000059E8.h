#ifndef INCLUDE_DLLSPARRINGMENU_UPSTREAM_TOUCHBAR_000059E8_H
#define INCLUDE_DLLSPARRINGMENU_UPSTREAM_TOUCHBAR_000059E8_H

// from lovinitvernon/oras-decomp (CC0), src/DllSparringMenu/app/sparring_menu/TouchBar/TouchBar_000059E8.cpp: the declarations of that file; names are guesses
#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 132 bytes.
// app::sparring_menu::TouchBar is the game's name; every other name and the fields are guesses.

namespace app {
namespace sparring_menu {

class Unk_DllSparringMenu_TouchBarBase {
public:
    virtual void Vf0();

    u8 pad_4[0x80];
};

class Unk_DllSparringMenu_TouchBarListener {
public:
    virtual bool Handle0(u32 a1);
};

class TouchBar : public Unk_DllSparringMenu_TouchBarBase, public Unk_DllSparringMenu_TouchBarListener {
public:
    virtual bool Handle0(u32 a1);

    u32 unk_88;
    u32 unk_8C;
};


#endif
