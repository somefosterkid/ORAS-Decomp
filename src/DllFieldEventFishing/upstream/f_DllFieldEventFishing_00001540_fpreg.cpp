//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventFishing/unsorted/f_DllFieldEventFishing_00001540.cpp
// file: src/main/unsorted/f_DllFieldEventFishing_00001540__DllFieldEventFishing_0x00001540.cpp
// All names of this file are guesses.
#include "types.h"
#include "DllFieldEventFishing/upstream/f_DllFieldEventFishing_00001540_classes.h"

//! DllFieldEventFishing:0x00001540 f_DllFieldEventFishing_00001540
extern "C" {
extern const Unk_FishMotions data_DllFieldEventFishing_0000204C;
extern const Unk_FishMotions data_DllFieldEventFishing_00002074;
extern const u32 data_DllFieldEventFishing_000020DC[];
void f_DllField_00090648(Unk_EffectPool*, u32, Unk_FishActor*);
void sub_main_0044FC88(u32 sound, u32 a1, s32 a2, u32 a3);
Unk_FishPlayer* f_DllFieldEventFishing_00000210(void* place);
void f_DllFieldEventFishing_00000218(Unk_FishActor* actor, u32 motion, u8 direction);
void f_DllFieldEventFishing_000011F8(Unk_FishingEvent*, u32, u32);
s32 sub_main_0048AF80(u32);
void f_DllFieldEventFishing_00000238(u32 kind, const wchar_t* text, ...);
u32 sub_004ED984(Unk_Model_f_DllFieldEventFishing_00001540*);
bool sub_main_004C86EC(void*, u32, u32);
u32 f_DllField_000666BC(Unk_EffectPool*, u32, Unk_FishActor*);
void sub_DllField_0008DC1C(Unk_EffectPool*, u32);
void sub_main_0044FD40(u32, u32, s32);
void f_DllFieldEventFishing_00000220(u32);
}
static void SetMotion(Unk_FishingEvent* me, u32 row) {
    u16 motion;
    if (f_DllFieldEventFishing_00000210(me->m_place)->kind == 1) {
        motion = data_DllFieldEventFishing_00002074.rows[row][me->m_rod];
    } else {
        motion = data_DllFieldEventFishing_0000204C.rows[row][me->m_rod];
    }
    f_DllFieldEventFishing_00000218(me->m_actor, motion, me->m_direction);
}

static u32 FindEffect(Unk_EffectPool* effects, Unk_FishActor* actor) {
    return f_DllField_000666BC(effects, 0x14, actor);
}

static void EndEffect(Unk_FishActor* actor) {
    Unk_EffectPool* effects = actor->field->effects;
    u32 id = FindEffect(effects, actor);
    if (id != 0xFFFF) {
        sub_DllField_0008DC1C(effects, id);
    }
}

static bool IsOver(Unk_FishingEvent* me, u32 at) {
    u32 count = sub_004ED984(me->m_models[at]);
    for (u32 i = 0; i < count; i++) {
        if (!me->m_models[at]->IsOver(i)) {
            return false;
        }
    }
    return true;
}

extern "C" u32 f_DllFieldEventFishing_00001540(Unk_FishingEvent* me) {
    switch (me->m_step) {
    case 0:
        f_DllField_00090648(me->m_actor->field->effects, 0x14, me->m_actor);
        sub_main_0044FC88(0xA0065, 0, -1, 0);
        sub_main_0044FC88(0xA0164, 0, -1, 0);
        SetMotion(me, 2);
        f_DllFieldEventFishing_000011F8(me, 0, 1);
        me->m_time = sub_main_0048AF80(5) * 15 + 10;
        if (me->m_time < 10) {
            me->m_time = 10;
        } else {
            me->m_time = me->m_time > 60 ? 60 : me->m_time;
        }
        f_DllFieldEventFishing_00000238(1, L"\x30D2\x30C3\x30C8\x6642\x9593 %u", me->m_time);
        me->m_step++;
        break;
    case 1:
        if (IsOver(me, 0)) {
            f_DllFieldEventFishing_000011F8(me, 0x10, 1);
            me->m_step++;
        }
    case 2:
        me->m_time--;
        if (me->m_time >= 0) {
        if (sub_main_004C86EC(me->m_keys, 0x10, 0)) {
            f_DllFieldEventFishing_000011F8(me, 4, 0);
            EndEffect(me->m_actor);
            SetMotion(me, 4);
            sub_main_0044FD40(0xA0065, 0, -1);
            f_DllFieldEventFishing_00000220(data_DllFieldEventFishing_000020DC[me->m_rod]);
            return 9;
            }
            return 5;
        }
        EndEffect(me->m_actor);
            f_DllFieldEventFishing_000011F8(me, 0x14, 0);
            sub_main_0044FD40(0xA0065, 0, -1);
            return 6;
    }
    return 5;
}

