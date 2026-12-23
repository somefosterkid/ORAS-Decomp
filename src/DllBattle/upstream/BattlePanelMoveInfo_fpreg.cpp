//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePanelMoveInfo.cpp
#include "DllBattle/BtlPanels.h"
#include "DllBattle/upstream/BattlePanelMoveInfo.h"

// The panel with one move's details, and one that marks a button. All names are guesses.
// The helpers are plain static functions, as in BattlePanelPokemon.cpp.

extern "C" {
u32 f_DllBattle_00000440(u16 move);
u32 f_DllBattle_000004A0(u32 move, u32 value);
u32 f_DllBattle_00000838(u32 move);
u8 f_DllBattle_000009A8(u32 move, u32);
void f_DllBattle_00001650(u32 move, void* text);
void f_DllBattle_00001708(void*, u8 index);
u32 f_DllBattle_00001730(u32 move);
u32 f_DllBattle_00001738(u32 move);
u32 f_DllBattle_00056F24(Unk_DllBattle_PokeParam* pokemon, u8 slot);
u32 f_DllBattle_00056F68(Unk_DllBattle_PokeParam* pokemon, u8 slot);
void f_DllBattle_000584D4(void* layout, u32);
extern const Unk_DllBattle_MarkButton data_DllBattle_000DAE6C[];
extern const Unk_DllBattle_KindNames data_DllBattle_000DB1F8;
extern Unk_DllBattle_BattleStrings data_DllBattle_00104BC8;
}

static void ShowName(Unk_DllBattle_MoveInfoPanel* panel, u32 move) {
    void* text = f_DllBattle_00001618(&panel->unk_4, 0);
    f_DllBattle_00001650(move, text);
    f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 0x14, text);
}

static void ShowPower(Unk_DllBattle_MoveInfoPanel* panel) {
    u32 power = f_DllBattle_00001730(panel->unk_F8);
    if (power <= 1) {
        void* strings = data_DllBattle_00104BC8.unk_4;
        f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x34, strings, 0x51);
    } else {
        panel->ShowNumber(panel->unk_E0, 0x34, power, 3, 1, 1);
    }
}

static void ShowAccuracy(Unk_DllBattle_MoveInfoPanel* panel) {
    u16 move = panel->unk_F8;
    u16 accuracy = f_DllBattle_000004A0(move, 4);
    if (accuracy == 0 || f_DllBattle_00001738(move) != 0) {
        void* strings = data_DllBattle_00104BC8.unk_4;
        f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x36, strings, 0x51);
    } else {
        panel->ShowNumber(panel->unk_E0, 0x36, accuracy, 3, 1, 1);
    }
}

// index: the move's slot, or 4 for a move the pokemon does not have. The result of the call to GetCore is not
// used in the game either.
//! DllBattle:0x00056FD4 f_DllBattle_00056FD4
extern "C" void f_DllBattle_00056FD4(Unk_DllBattle_MoveInfoPanel* panel, u32 index) {
    ShowName(panel, panel->unk_F8);
    f_DllBattle_000582DC(reinterpret_cast<Btl_Panel*>(panel), panel->unk_E0, 0x16,
                         f_DllBattle_00000440(panel->unk_F8));
    u8 now;
    u8 max;
    {
        u8 slot = index;
        if (slot != 4) {
            Unk_DllBattle_PokeParam* user = panel->unk_F4;
            user->GetCore();
            now = f_DllBattle_00056F68(user, slot);
            max = f_DllBattle_00056F24(user, slot) + now;
        } else {
            now = f_DllBattle_000009A8(panel->unk_F8, 0);
            max = now;
        }
    }
    panel->ShowNumber(panel->unk_E0, 0x1A, now, 2, 1, 1);
    panel->ShowNumber(panel->unk_E0, 0x1E, max, 2, 1, 1);
    u32 kind = f_DllBattle_00000838(panel->unk_F8);
    void* pane = f_DllBattle_00001020(panel->unk_E0, 0x2A);
    Btl_String icon;
    f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->unk_28), kind);
    f_DllBattle_00064AAC(pane, 0, &icon);
    {
        Unk_DllBattle_KindNames names = data_DllBattle_000DB1F8;
        void* strings = data_DllBattle_00104BC8.unk_4;
        f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x2E, strings, names.ids[kind]);
    }
    ShowPower(panel);
    ShowAccuracy(panel);
    f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x28, panel->unk_100, panel->unk_F8);
}
