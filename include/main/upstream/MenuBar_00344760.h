#ifndef INCLUDE_MAIN_UPSTREAM_MENUBAR_00344760_H
#define INCLUDE_MAIN_UPSTREAM_MENUBAR_00344760_H

// from lovinitvernon/oras-decomp (CC0), src/main/app/pss/pss_profile/MenuBar/MenuBar_00344760.cpp: the declarations of that file; names are guesses
#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// MenuBar is the game's name; every other name and the fields are guesses.

extern "C" {
u32 sub_0045C024();
void sub_00344898(void*);
}

class Unk_main_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2(bool);
};

namespace app {
namespace pss {
namespace pss_profile {

class Unk_main_MenuBarBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_main_MenuBarListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};

class MenuBar : public Unk_main_MenuBarBase, public Unk_main_MenuBarListener {
public:
    virtual bool Handle2(u32 a1);

    u8 pad_78[0xc];
    Unk_main_Object* unk_84;
    u8 pad_88[0x9];
    u8 unk_91;
};


#endif
