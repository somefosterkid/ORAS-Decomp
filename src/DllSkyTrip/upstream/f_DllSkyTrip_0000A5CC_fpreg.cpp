//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSkyTrip/unsorted/f_DllSkyTrip_0000A5CC.cpp
// file: src/main/unsorted/f_DllSkyTrip_0000A5CC__DllSkyTrip_0x0000A5CC.cpp
#include "types.h"
#include "DllSkyTrip/upstream/f_DllSkyTrip_0000A5CC_classes.h"

//! DllSkyTrip:0x0000A5CC f_DllSkyTrip_0000A5CC
extern "C" u32 f_DllSkyTrip_00000340(u32 id, s32 a);
extern "C" u32 f_DllSkyTrip_00000350(u32 id, u32 a, s32 b);
extern "C" void f_DllSkyTrip_00000700(void* a, u32 b, u32 c);
extern "C" void* f_DllSkyTrip_000003D8(Unk_Game_f_DllSkyTrip_0000A5CC* game);
extern "C" u32 f_DllSkyTrip_00000D54(Unk_Target_f_DllSkyTrip_0000A5CC* target, Unk_Game_f_DllSkyTrip_0000A5CC* game);
extern "C" void f_DllSkyTrip_00005E4C(Unk_Trip* me);
extern "C" void f_DllSkyTrip_00000468(void* memory);
extern const Unk_Place_f_DllSkyTrip_0000A5CC data_DllSkyTrip_0000D888[];
extern const Unk_LookRow data_DllSkyTrip_0000D060[];
static void Load(void* a, u32 b) {
    f_DllSkyTrip_00000700(a, b, 10);
}

static void Begin(Unk_Target_f_DllSkyTrip_0000A5CC* target, Unk_Game_f_DllSkyTrip_0000A5CC* game, u32 place) {
    target->row = data_DllSkyTrip_0000D060[data_DllSkyTrip_0000D888[place].look];
    Load(game->scene->unk_24, target->row.e);
    target->unk_18 = f_DllSkyTrip_000003D8(game);
    target->unk_20 = &game->scene->unk_1F8;
}

extern "C" void f_DllSkyTrip_0000A5CC(Unk_Trip* me) {
    switch (me->step) {
    case 0:
        if (f_DllSkyTrip_00000340(0xA00AA, -1) != 0) {
            f_DllSkyTrip_00000350(0xA00AA, 0, -1);
        }
        me->view->unk_30 = me->unk_16C;
        me->view->kind = me->setup->kind;
        if (me->view->kind == 0) {
            me->view->flags |= 1;
        }
        if (me->view->kind == 1) {
            me->view->flags |= 2;
        }
        me->view->place = me->setup->place;
        me->view->unk_34 = me->setup->unk_4;
        Begin(me->target, me->game, me->view->place);
        break;
    case 1:
        if (f_DllSkyTrip_00000D54(me->target, me->game) != 1) {
            return;
        }
        f_DllSkyTrip_00005E4C(me);
        me->view->m_state = 3;
        break;
    case 2:
    {
    Unk_List_f_DllSkyTrip_0000A5CC* list = me->list;
    Unk_Node_f_DllSkyTrip_0000A5CC* node = list->head;
    while (node != 0) {
        Unk_Node_f_DllSkyTrip_0000A5CC* next = node->next;
        node->Unlink();
        delete node;
        node = next;
    }
    list->head = 0;
    if (list->unk_AC != 0) {
        f_DllSkyTrip_00000468(list->unk_AC);
        list->unk_AC = 0;
    }
    if (list->unk_B8 != 0) {
        f_DllSkyTrip_00000468(list->unk_B8);
        list->unk_B8 = 0;
    }
    }
        break;
    case 3:
        me->done = 1;
        return;
    default:
        return;
    }
    me->step++;
}

