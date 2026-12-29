//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuButtons.cpp
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/MenuButtons.h"
#include "DllBattle/upstream/MenuButtons_b.h"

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
//! DllBattle:0x00098AF8 f_DllBattle_00098AF8
extern "C" void f_DllBattle_00098AF8(Unk_DllBattle_ButtonMenuFA* me) {
    for (u32 i = 0; i < 0xA; i++) {
        void* heap = me->heap;
        const Unk_MenuButton* b = &data_DllBattle_000DAE6C[i];  // needed for the match
        f_DllBattle_00001720(me->buttons_E8, heap, i, me->layout_E0, b->pane, b->x, b->y, b->w, b->h, b->kind, 0);
        if (me->client == 0 || !me->client->v34() || me->unk_FA != 0) {
            f_DllBattle_000016D8(me->buttons_E8, i, data_DllBattle_000DAE6C[i].sound);
        }
    }
}

//! DllBattle:0x0009FB68 f_DllBattle_0009FB68
extern "C" void f_DllBattle_0009FB68(Unk_DllBattle_ButtonMenu* me) {
    for (u32 i = 0; i < 3; i++) {
        void* heap = me->heap;
        f_DllBattle_00001720(me->buttons_E8, heap, i, me->layout_E0, data_DllBattle_000DB0B0[i].pane,
                             data_DllBattle_000DB0B0[i].x, data_DllBattle_000DB0B0[i].y, data_DllBattle_000DB0B0[i].w,
                             data_DllBattle_000DB0B0[i].h, data_DllBattle_000DB0B0[i].kind, 0);
        if (me->client == 0 || !me->client->v34() || me->unk_104 != 0) {
            f_DllBattle_000016D8(me->buttons_E8, i, data_DllBattle_000DB0B0[i].sound);
        }
    }
}

//! DllBattle:0x000A3398 f_DllBattle_000A3398
extern "C" void f_DllBattle_000A3398(Unk_DllBattle_InfoMenu* me, const Unk_DllBattle_InfoRow* row, u32 hp, u32 max, u32 hidden) {
    f_DllBattle_0005811C(me, me->layout_118, row->p38, row->p3C, hidden);
    if (hidden != 0) {
        f_DllBattle_000015E8(me->texts, me->layout_118, row->p28);
        f_DllBattle_000015E8(me->texts, me->layout_118, row->p30);
        f_DllBattle_000015E8(me->texts, me->layout_118, row->p2C);
    } else {
        u32 part = f_DllBattle_000009F8(max, hp, 0x64);
        me->v14(me->layout_118, row->p28, hp, 3, 1, 1);
        me->v14(me->layout_118, row->p30, max, 3, 1, 1);
        f_DllBattle_000016E8(me->texts, me->layout_118, row->bar, 1, 1);
        f_DllBattle_00001700(me->texts, me->layout_118, row->bar, 0);
        f_DllBattle_000016F8(me->texts, me->layout_118, row->bar, part);
    }
}
