//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuLines.cpp
#include "DllBattle/upstream/BattleTypes.h"
#include "DllBattle/upstream/MenuLines.h"

// The line a menu shows above its buttons: what the chosen button does, with the name of a pokemon or a move
// (all names are guesses).

struct Unk_DllBattle_TextFiles;
struct Unk_DllBattle_Source;
struct Unk_DllBattle_Box_MenuLines;
struct Unk_DllBattle_MoveMenu;
struct Unk_DllBattle_CommandMenu;

extern "C" {
extern const Unk_DllBattle_TextFiles data_DllBattle_00104BC8;
void f_DllBattle_00000188(u32, u32, void*);
void f_DllBattle_000001A0(void*, u32, void*);
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_00000C28(u16);
void f_DllBattle_000014F8(void*, u32, void*);
void f_DllBattle_000015B8(void*, u32, u32);
void f_DllBattle_000015F8(void*, void*, u32);
void* f_DllBattle_00001618(void*, u32);
void f_DllBattle_00001620(void*);
void f_DllBattle_00001628(void*, u32, u32);
void f_DllBattle_0005BB9C(u32);
}

//! DllBattle:0x000970AC f_DllBattle_000970AC
extern "C" void f_DllBattle_000970AC(Unk_DllBattle_CommandMenu* me) {
    void* text = f_DllBattle_00001618(me->tools, 0);
    void* out = f_DllBattle_00001618(me->tools, 1);
    void* words = data_DllBattle_00104BC8.words;
    u32 file = data_DllBattle_00104BC8.file;
    void* who = me->who->GetCore();
    switch (me->what) {
        case 0:
            break;
        case 5:
            who = me->next->GetCore();
            f_DllBattle_00000188(file, 0x24, text);
            f_DllBattle_000001A0(words, 1, who);
            f_DllBattle_000001A8(words, out, text);
            break;
        case 1:
            f_DllBattle_00000188(file, 0x20, text);
            f_DllBattle_000001A0(words, 1, who);
            f_DllBattle_000001A8(words, out, text);
            break;
        case 2:
            f_DllBattle_00000188(file, 0x21, text);
            f_DllBattle_000001A0(words, 1, who);
            f_DllBattle_000001A8(words, out, text);
            break;
        case 3:
            f_DllBattle_00000188(file, 0x22, text);
            f_DllBattle_000001A8(words, out, text);
            break;
        case 4:
            f_DllBattle_00000188(file, 0x23, text);
            f_DllBattle_000001A8(words, out, text);
            break;
        case 6:
            f_DllBattle_00000188(file, 0x53, text);
            f_DllBattle_000001A0(words, 1, who);
            f_DllBattle_000001A8(words, out, text);
            break;
    }
    f_DllBattle_00001620(me->box);
    me->box->v10(out);
    f_DllBattle_00001628(me->box, 1, 0);
    f_DllBattle_000015F8(me->tools, me->pane, 0x20);
}
