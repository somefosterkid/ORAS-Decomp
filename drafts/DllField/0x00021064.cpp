//@flags: fpreg
//! DllField:0x00021064 sub_DllField_00021064
#include "DllField/FieldTrainerEye.h"

extern "C" FieldEvent *sub_DllField_00000C40(FieldSysMgr *field, u32 id, u32 a, u32 b, Unk_Triple args);
extern "C" const u32 data_DllField_000F40BC[4];

static __forceinline bool Ask1(FieldMoveActor *actor) {
    if (sub_DllField_000013B0(actor)) {
        return true;
    }
    return false;
}

static __forceinline bool SeesPlayer(FieldMgr48 *world, FieldMoveActor *actor, FieldMoveActor *player, FieldMoveQuery *here, FieldMoveQuery *ahead, u8 dir)
{
    if (sub_DllField_0008ACC0(world, actor, ahead, dir)) {
        return true;
    }
    if (Ask1(actor) && !sub_DllField_000013B8(player)) {
        if (sub_DllField_0008ACC0(world, actor, here, dir)) {
            return true;
        }
    }
    return false;
}

static __forceinline FieldMoveActor *FindPartner(FieldMgr60 *table, FieldMoveActor *actor)
{
    u32 it = 0;
    for (;;) {
        FieldMoveActor *other = sub_DllField_00001390(table, &it, 0);
        if (other == 0) {
            return 0;
        }
        if (actor == other) {
            continue;
        }
        sub_DllField_000013D0(other);
        if (sub_DllField_000013D0(actor) == sub_DllField_000013D0(other) && sub_DllField_000013C8(other) == sub_DllField_000013C8(actor)) {
            return other;
        }
    }
}

extern "C" FieldEvent *sub_DllField_00021064(FieldSysMgr *field, FieldMgr48 *world)
{
    u32 it = 0;
    u8 dir;
    FieldMgr60 *table = sub_DllField_0008C078(world);
    FieldMgr164 *holder = world->Get164();
    FieldMoveMapData *map = table->m_18;
    FieldMoveQuery query;
    FieldMoveQuery here;
    FieldMoveQuery ahead;
    sub_DllField_0008F6EC(&query, map->m_7C, map);
    sub_DllField_00090314(&here, map->m_7C, map);
    sub_DllField_00090314(&ahead, map->m_7C, map);
    FieldMoveActor *player = holder->m_c;
    sub_DllField_00000DC0(player, &query);
    sub_DllField_0008F630(&query, &ahead);
    sub_DllField_00001388(player, &query);
    sub_DllField_0008F630(&query, &here);
    FieldMoveActor *actor;
    void *owner;
    for (;;) {
        FieldMoveActor *next = sub_DllField_00001390(table, &it, 0);
        if (next == 0) {
            return 0;
        }
        actor = next;
        if (next == player) {
            continue;
        }
        if (!(!sub_DllField_00001398(actor))) {
            if (sub_DllField_0008B6DC(&ahead) == 1) {
                FieldMoveQuery from;
                FieldMoveQuery to;
                sub_DllField_0008F6EC(&from, map->m_7C, map);
                sub_DllField_00090314(&to, map->m_7C, map);
                sub_DllField_00000DC0(actor, &from);
                sub_DllField_0008F630(&from, &to);
                if (sub_DllField_0008B6DC(&to) != 1) {
                    continue;
                }
                Unk_DllField_0008ADEC info;
                sub_DllField_0008ADEC(&to, &info);
                s32 turn = sub_DllField_00000CE0(info.m_08, sub_DllField_00000C30(actor));
                if (turn != 2 && turn != -2) {
                    continue;
                }
            }
            Vec3 look;
            bool looks = sub_DllField_000013A0(actor, &look);
            sub_DllField_00000E50(&look, &dir);
            bool found = false;
            if (!looks) {
                continue;
            }
            if (!sub_DllField_000013A8(actor)) {
                bool ok = true;
                if (dir >= 4) {
                    for (u32 i = 0; i < 4; i++) {
                        if (sub_DllField_00000BE8(actor) == data_DllField_000F40BC[i]) {
                            ok = false;
                            break;
                        }
                    }
                }
                if (ok) {
                    if (SeesPlayer(world, actor, player, &here, &ahead, dir)) {
                        found = true;
                    }
                }
            } else {
                {
                    s32 i = 0;
                    do {
                        if (SeesPlayer(world, actor, player, &here, &ahead, i)) {
                            dir = i;
                            found = true;
                            break;
                        }
                        i++;
                    } while (i < 8);
                }
            }
            if (!found) {
                continue;
            }
            u32 count = sub_DllField_000013C0(field->m_1c->m_14, 1);
            u32 id = sub_DllField_000013C8(actor);
            owner = field->m_54;
            void *flags = field->m_1c->GetEventFlags();
            if (id < FIELD_TRAINER_IDS) {
                if (sub_DllField_00000D88(flags, id + FIELD_TRAINER_FLAG)) {
                    continue;
                }
                sub_DllField_000013D0(actor);
                if (!sub_DllField_000013D8(actor)) {
                    break;
                }
                if (count < 2) {
                    continue;
                }
                FieldMoveActor *other = FindPartner(table, actor);
                if (other != 0) {
                    FieldEvent *event = sub_DllField_00000C40(field, FIELD_EVENT_TRAINER_EYE, 0, 0, Unk_Triple());
                    FieldTrainerEyeWork *work = sub_DllField_000013E0(owner)->m_90;
                    FieldTrainerEyeWork * h0 = work;
                    h0->m_entries[0].Set(actor, 1, dir);
                    work->m_entries[1].Set(other, 1, dir);
                    return event;
                }
            }
            {
                s32 arg1_1 = 0;
                sub_DllField_00000330(0, arg1_1, 0);
            }
        }
    }
    FieldEvent *event = sub_DllField_00000C40(field, FIELD_EVENT_TRAINER_EYE, 0, 0, Unk_Triple());
    void * arg2_0 = owner;
    FieldTrainerEyeWork *work = sub_DllField_000013E0(arg2_0)->m_90;
    work->m_entries[0].Set(actor, 0, dir);
    return event;
}
