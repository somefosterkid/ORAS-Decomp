//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0003DA50.cpp
#include "DllBattle/upstream/f_DllBattle_0003DA50.h"

extern "C" {
u8 f_DllBattle_0007FE24(void* party);
extern Unk_Single_3DA50 data_DllBattle_00109364;
Unk_DllBattle_PokeParam* f_DllBattle_00061A04(void* party, u8 index);
u32 f_DllBattle_0005BCEC(Unk_DllBattle_PokeParam* pokemon, u32 condition);
void f_DllBattle_00063FA0(void* to, const void* from);
}

static void Start(Unk_Screen_3DA50* screen, const u8* marks, u8 kind, u8 other) {
    screen->unk_3C = 0;
    screen->other = other;
    screen->other2 = other;
    screen->kind2 = kind;
    screen->kind = kind;
    f_DllBattle_00063FA0(screen->marks, marks);
}
//! DllBattle:0x0003DA50 f_DllBattle_0003DA50
extern "C" void f_DllBattle_0003DA50(Unk_View_3DA50* view, void* first, u8 kind, u8 side, void* second) {
    data_DllBattle_00109364.Set(0xA4D);
    view->given.first = first;
    view->given.second = second;
    Unk_Party_3DA50* party = view->v44();
    u8 marks[6];
    u32 count = f_DllBattle_0007FE24(party);
    s32 i;
    for (i = 0; i < count; i++) {
        marks[i] = f_DllBattle_0005BCEC(f_DllBattle_00061A04(party, i), 0x13);
    }
    for (; i < 6; i++) {
        marks[i] = 0;
    }
    Start(view->screen, marks, kind, side ^ 1);
}
