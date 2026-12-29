//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewSteps4.cpp
#include "types.h"
#include "DllBattle/upstream/BattleViewSteps4.h"

extern "C" {
bool f_DllBattle_00001038(void*);
bool f_DllBattle_000010D0(void*, void*);
bool f_DllBattle_000010E0(void*);
u32 f_DllBattle_000010F8(void*);
u32 f_DllBattle_00001100(void*);
void f_DllBattle_00001108(Unk_DllBattle_Wz*);
void f_DllBattle_00001110(Unk_DllBattle_Wz*, void*, u32);
s32 f_DllBattle_00001118(Unk_DllBattle_Wz*);
void f_DllBattle_00001538(void*);
bool f_DllBattle_00001540(u32, u32);
void f_DllBattle_00001548();
void f_DllBattle_0003567C(Unk_DllBattle_PanelA*, Unk_DllBattle_Info*);
void f_DllBattle_0005BD24(void*, u32, u32);
void f_DllBattle_0005C088(Unk_DllBattle_Lo*);
void f_DllBattle_0005EDD0(Unk_DllBattle_PanelA*);
void* f_DllBattle_0007C71C(void*, u8);
bool f_DllBattle_000AD920(u16);
}

static Unk_DllBattle_It* Item(Unk_DllBattle_PanelA* me, u8 i) {
    if (i >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &me->items[i];
}

static u8 Find(Unk_DllBattle_PanelA* me, u8 on, u8 which) {
    for (u8 i = 0; i < 6; i++) {
        Unk_DllBattle_It* it = Item(me, i);
        if (it->on == on && it->which == which) {
            return i;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}
//! DllBattle:0x00036364 f_DllBattle_00036364
extern "C" void f_DllBattle_00036364(Unk_DllBattle_PanelA* me, u8 kind) {
    f_DllBattle_0005EDD0(me);
    me->kind = kind;
    u8 at = Find(me, 0, kind);
    me->u84 = 0;
    me->now = me->main;
    me->u48 = 1;
    me->u88 = 3;
    me->at = at;
    {  // needed for the match
        Unk_DllBattle_Info info;
        f_DllBattle_0003567C(me, &info);
        me->main->v18(&info);
    }
    me->main->v10(1);
    me->main->v08();
}

static bool Any(const Unk_DllBattle_Gs* all) {
    for (s32 i = 0; i < 6; i++) {
        if (all->list[i] != 0 && all->list[i]->v18()) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x0005D954 f_DllBattle_0005D954
extern "C" bool f_DllBattle_0005D954(Unk_DllBattle_SceneD* me, u32 stay) {
    u8 still = 0;
    switch (me->step) {
        case 0:
            if (!f_DllBattle_00001038(me->load->heaps->loader)) {
                break;
            }
            if (me->file != -1 && !f_DllBattle_000010D0(me->loader, &me->files[me->file])) {
                break;
            }
            f_DllBattle_0005C088(me->load);
            me->base->still = still;
            me->step++;
            break;
        case 1:
            if (me->base->runs->run != 0 || me->a0 != 0) {
                break;
            }
            if (me->a1 != 0 || me->a2 != 0) {
                break;
            }
            if (me->a3 != 0 || me->a4 != 0) {
                break;
            }
            if (!f_DllBattle_000010E0(me->sound)) {
                break;
            }
            if (Any(me->gauges)) {
                break;
            }
            if (me->menu->busy != 0) {
                break;
            }
            if (stay == 0) {
                f_DllBattle_0005BD24(me, 0, 1);
            }
            me->step++;
            break;
        case 2:
        case 0xFF:
            return true;
    }
    return false;
}
