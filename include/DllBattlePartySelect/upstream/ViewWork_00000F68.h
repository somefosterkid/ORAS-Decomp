#ifndef INCLUDE_DLLBATTLEPARTYSELECT_UPSTREAM_VIEWWORK_00000F68_H
#define INCLUDE_DLLBATTLEPARTYSELECT_UPSTREAM_VIEWWORK_00000F68_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattlePartySelect/app/battle_party_select/ViewWork/ViewWork_00000F68.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "main/upstream/UIView.h"
#include "main/UIInputListener.h"
class Unk_Part_000013D0 {
public:
    virtual ~Unk_Part_000013D0();
};
struct Unk_DllBattlePartySelect_Row {
    u32 unk_0;
    u32 anime;
    u32 unk_8[5];
};
extern "C" {
extern const Unk_DllBattlePartySelect_Row data_DllBattlePartySelect_00002064[];
u32 f_DllBattlePartySelect_000001E8(void*, u32);
void f_DllBattlePartySelect_000001F0(void*, u32, u32);
}

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// ViewWork is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattlePartySelect_00000190(void*, u32);
}

class Unk_DllBattlePartySelect_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};

namespace app {
namespace battle_party_select {

class Unk_DllBattlePartySelect_ViewWorkBase : public ::app::ui::UIResponder {
public:
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    u8 unk_34[0x40];
};
class ViewWork : public Unk_DllBattlePartySelect_ViewWorkBase, public ::app::ui::UIInputListener {
public:
    virtual ~ViewWork();
    virtual bool vf2(u32 key);
    virtual void vf5(u32 id);
    virtual bool vf6(u32 keys);
    void Play(u32 button) {
        f_DllBattlePartySelect_000001F0(m_84, f_DllBattlePartySelect_000001E8(this, 1), data_DllBattlePartySelect_00002064[button].anime);
    }
    void SetShown(u8 shown) { m_shown = shown; }
    void Select(u32 button) {
        f_DllBattlePartySelect_000001F0(m_84, f_DllBattlePartySelect_000001E8(this, 1), data_DllBattlePartySelect_00002064[button].anime);
        SetShown(button);
    }
    u8 unk_78[4];
    Unk_DllBattlePartySelect_Object* unk_7C;
    Unk_Part_000013D0* m_80;
    Unk_Part_000013D0* m_84;
    u32 m_shown;                // +0x88, the row shown
    u8 unk_8C[3];
    u8 unk_8F;
};
}
}

#endif
