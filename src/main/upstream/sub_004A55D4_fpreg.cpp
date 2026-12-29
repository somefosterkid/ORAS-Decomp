//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004A55D4.cpp
#include "main/upstream/sub_004A55D4.h"

extern "C" {

void sub_0014EA9C(u32 a, u32 b, u32 c);
void sub_00139DA4(void* memory);
void sub_0049ED80(Unk_main_Heroine_sub_004A55D4* me);
void sub_0049EF14(Unk_main_Look40_sub_004A55D4* look);
void sub_004A0BD8(Unk_main_Heroine_sub_004A55D4* me);
void sub_004A4370(Unk_main_Heroine_sub_004A55D4* me, u32 count, void* set);
}

static void Drop(Unk_main_Made_sub_004A55D4*& made) {
    if (made != 0) {
        delete made;
        made = 0;
    }
}

static void Free(void*& memory) {
    if (memory != 0) {
        sub_00139DA4(memory);
        memory = 0;
    }
}

//! 0x004A55D4 sub_004A55D4
static void SetLook(Unk_main_Heroine_sub_004A55D4* me, const Unk_main_Look40_sub_004A55D4& look) {
    me->look.first = look.first;
    me->look.second = look.second;
}

extern "C" void sub_004A55D4(Unk_main_Heroine_sub_004A55D4* me) {
    if (me->busy) {
        sub_0014EA9C(0, 0, 0);
    }
    Drop(me->made);
    Free(me->memory);
    sub_004A0BD8(me);
    for (s16 i = 0; i < 2; i++) {
        me->slots[i].kind = -1;
        if (me->slots[i].second != 0) {
            delete me->slots[i].second;
            me->slots[i].second = 0;
        }
        if (me->slots[i].first != 0) {
            delete me->slots[i].first;
            me->slots[i].first = 0;
        }
        if (me->slots[i].memory != 0) {
            sub_00139DA4(me->slots[i].memory);
            me->slots[i].memory = 0;
        }
    }
    for (s16 i = 0; i < 6; i++) {
        for (s16 j = 0; j < 8; j++) {
            Drop(me->rows[i].second[j]);
            Drop(me->rows[i].first[j]);
            Free(me->rows[i].memory[j]);
        }
    }
    for (s32 i = 0; i < 2; i++) {
        if (me->files[i] != 0) {
            sub_00139DA4(me->files[i]);
            me->files[i] = 0;
        }
    }
    me->kind = -1;
    me->unk_1414 = 0;
    me->memory = 0;
    me->made = 0;
    sub_004A4370(me, 0xE, me->set);
    me->unk_1F5C = 0;
    me->busy = 0;
    {  // needed for the match
        Unk_main_Look40_sub_004A55D4 look;
        sub_0049EF14(&look);
        SetLook(me, look);
        me->unk_1458 = 0;
    }
    sub_0049ED80(me);
}
