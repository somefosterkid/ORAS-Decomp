//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuButtons.cpp
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/MenuButtons.h"

// The buttons and files of the smaller menus (guesses).

extern "C" {
extern const u32 data_DllBattle_000D8030[];
extern const u32 data_DllBattle_000D8CEC[];
extern const Unk_DllBattle_ButtonSet data_DllBattle_000D9C04[];
extern const Unk_MenuButton data_DllBattle_000DA754[];
extern const Unk_MenuButton data_DllBattle_000DAD28[];
extern const Unk_MenuButton data_DllBattle_000DAE6C[];
extern const Unk_MenuButton data_DllBattle_000DB0B0[];
extern const u32 data_DllBattle_00104C9C[];
extern const u32 data_DllBattle_00104CC0[];
extern const u32 data_DllBattle_00109244[];
void* f_DllBattle_000001E8(u32, void*);
Unk_DllBattle_Pane_MenuButtons* f_DllBattle_00000540(void*, u32);
void* f_DllBattle_00000548(void*, void*, u32, u32, u32, u32, const void*, u32, u32, u32);
void f_DllBattle_00000958(Unk_DllBattle_LoadArgs*, void*, u32, u32);
u32 f_DllBattle_000009F8(u32, u32, u32);
void* f_DllBattle_00000B70(void*, void*, const Unk_DllBattle_LoadArgs*, u32, u32, u32);
void f_DllBattle_00000B78(void*, void*, u32);
void f_DllBattle_00000BA0(Unk_DllBattle_LoadArgs*);
void* f_DllBattle_00001718(void*, const void*, u32, void*, u32, u32);
void f_DllBattle_00001720(void*, void*, u32, void*, u32, u32, u32, u32, u32, u32, u32);
void* f_DllBattle_000018B0(void*, void*, void*, void*, u32, const void*, u32, u32, const void*, u32, u32, u32);
void f_DllBattle_00001DC8(void*, u32, u32);
void f_DllBattle_00057C44(void*, void*, u32);
void f_DllBattle_00057D1C(void*);
void f_DllBattle_00057D98(void*, void*);
void f_DllBattle_00057E3C(void*, void*);
void f_DllBattle_00057EE0(void*, void*);
void f_DllBattle_0005811C(Unk_Menu*, void*, u32, u32, u32);
}

//! DllBattle:0x00098180 f_DllBattle_00098180
extern "C" void f_DllBattle_00098180(Unk_DllBattle_ButtonMenu* me) {
    for (u32 i = 0; i < 7; i++) {
        void* heap = me->heap;
        f_DllBattle_00001720(me->buttons_E8, heap, i, me->layout_E0, data_DllBattle_000DAD28[i].pane,
                             data_DllBattle_000DAD28[i].x, data_DllBattle_000DAD28[i].y, data_DllBattle_000DAD28[i].w,
                             data_DllBattle_000DAD28[i].h, data_DllBattle_000DAD28[i].kind, 0);
        if (i < 4) {
            f_DllBattle_00001DC8(me->buttons_E8, i, 0);
        }
        if (me->client == 0 || !me->client->v34() || me->unk_104 != 0) {
            f_DllBattle_000016D8(me->buttons_E8, i, data_DllBattle_000DAD28[i].sound);
        }
    }
}

