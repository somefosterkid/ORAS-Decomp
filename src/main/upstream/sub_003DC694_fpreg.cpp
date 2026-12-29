//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003DC694.cpp
#include "main/upstream/sub_003DC694.h"
#include "main/upstream/sub_003DC694_classes.h"

void sub_0014EA9C(u32, u32, u32);
void sub_0046973C(u32, u32, void*, void*, u32, u32);
void sub_00368F40(void*, void*);
Unk_Heap* sub_0012BC9C(Unk_EventManager*);
void sub_00108D40(Unk_EventManager*, t_001094C4_sub_003DC694*);
void sub_00367F58(void*);
u32 sub_003EA43C(Unk_main_FieldWork*, u32, void*, void*, u32, u32);
void sub_003C8044(void*, u32);
//! 0x003DC694 sub_003DC694
static void AddCall(Unk_EventManager* events) {
    sub_00108D40(events, new (sub_0012BC9C(events)) field::EventProcessCall(sub_0012BC9C(events)));
}

s32 sub_003DC694(Unk_Fly* me, Unk_main_FieldWork* work) {
    s32 result = 0;
    switch (me->step) {
    case 0: {
        void* player = work->player;
        if (me->rider != 0) {
            sub_0046973C(0x18, 0, me->rider, work->data, 0, 0);
        } else {
            sub_0014EA9C(0, 0, 0);
        }
        sub_00368F40(player, me->place);
        AddCall(work->events);
        me->step++;
        break;
    }
    case 1:
        sub_00367F58(work->player);
        me->step++;
    case 2:
        if (sub_003EA43C(work, me->map, me->unk_48, &me->unk_44, 2, 0) != 0) {
            sub_003C8044(work->data->unk_24, 0);
            result = 1;
        }
        break;
    }
    return result;
}

