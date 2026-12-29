#ifndef INCLUDE_DLLBATTLEPARTYSELECT_UPSTREAM_F_DLLBATTLEPARTYSELECT_000013D0_H
#define INCLUDE_DLLBATTLEPARTYSELECT_UPSTREAM_F_DLLBATTLEPARTYSELECT_000013D0_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattlePartySelect/unsorted/f_DllBattlePartySelect_000013D0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app19battle_party_select8ViewWorkD0Ev.cpp
#include "types.h"
#include "DllBattlePartySelect/upstream/ViewWork_00000F68.h"

// The destructors of app::battle_party_select::ViewWork (bases app::ui::UIView at 0 and
// app::ui::UIInputListener at +0x74). Class names are the game's, except the Unk_/t_ ones;
// the fields, the steps of the base destructor and the callee names are guesses.

extern "C" {
void f_DllBattlePartySelect_00000398(void*);  // code.bin 0x00347454
void f_DllBattlePartySelect_000003A0(void*);  // code.bin 0x00347608
void f_DllBattlePartySelect_000003A8();       // code.bin 0x001E0DE4
void f_DllBattlePartySelect_000003B0();       // code.bin 0x001DDDD8
void f_DllBattlePartySelect_000003B8(void*);  // code.bin 0x0033E088
void f_DllBattlePartySelect_000003C0(void*);  // code.bin 0x0033DC80
}

template <typename T>
static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

template <typename T>
static void Release(T*& p) {
    if (p != 0) {
        f_DllBattlePartySelect_00000398(p);
        f_DllBattlePartySelect_000003A0(p);
        SafeDelete(p);
    }
}

#endif
