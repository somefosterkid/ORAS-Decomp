//! DllField:0x00033F3C sub_DllField_00033F3C
#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_Script00033F3C.h"
#include "DllField/Unk_DllField_CamLook.h"

extern "C" Unk_DllField_33F3C_Heap *sub_DllField_00000278(s32 id);
extern "C" Unk_DllField_33F3C_EvActor *sub_DllField_00000BD0(Unk_DllField_33F3C_Actor *actor);
extern "C" u32 sub_DllField_00000C30(Unk_DllField_33F3C_Actor *actor);
extern "C" void sub_DllField_00000D98(Unk_DllField_33F3C_Actor *actor, Vec3 *pos);
extern "C" void sub_DllField_00000DD0(Unk_DllField_33F3C_Actor *actor, s32 a, Unk_DllField_33F3C_Move *move, s32 b);
extern "C" void sub_DllField_00001568(Unk_CamController *ctl, u32 a);
extern "C" void sub_DllField_00001868(Unk_DllField_33F3C_Actor *actor, s32 a, s32 b, f32 c);
extern "C" s32 sub_DllField_00001880(Unk_DllField_33F3C_Actor *actor);
extern "C" void sub_DllField_00001898(Unk_DllField_33F3C_Item *item, s32 a);
extern "C" s32 sub_DllField_000018A0(Unk_DllField_33F3C_Item *item);
extern "C" void sub_DllField_000018A8(Unk_DllField_33F3C_Item *item, Unk_DllField_33F3C_Heap *heap);
extern "C" void sub_DllField_000019E0(Unk_DllField_33F3C_Actor *actor, Unk_DllField_Cell_00033430 *cell, u32 a);
extern "C" s32 sub_DllField_000019E8(Unk_DllField_33F3C_Actor *actor);
extern "C" void sub_DllField_00001A98(Unk_DllField_33F3C_Actor *actor, Unk_DllField_33F3C_Move *from, Unk_DllField_33F3C_Move *to);
extern "C" void sub_DllField_00001AA0(Unk_DllField_33F3C_Actor *actor, s32 flag);
extern "C" void sub_DllField_00001AB0(Unk_DllField_33F3C_Actor *actor, Unk_DllField_33F3C_Move *move);
extern "C" void sub_DllField_00001AB8(Unk_DllField_33F3C_Actor *actor);
extern "C" s32 sub_DllField_00001C28(Unk_CamController *ctl);
extern "C" void sub_DllField_00001D30(Unk_DllField_33F3C_Actor *actor, u32 flag);
extern "C" void sub_DllField_00001D48(Unk_DllField_33F3C_Actor *actor, s32 flag);
extern "C" void sub_DllField_00001D50(Unk_DllField_33F3C_Actor *actor, u32 a);
extern "C" void sub_DllField_00001D58(s32 a);
extern "C" void sub_DllField_00001D60(s32 a, s32 b);
extern "C" void sub_DllField_00001D68(Unk_DllField_33F3C_Actor *actor, u32 flag);
extern "C" void sub_DllField_00033DBC(Unk_DllField_33F3C_Script *self);
extern "C" void sub_DllField_00086E50(Unk_DllField_33F3C_EvActor *ev, f32 height);
extern "C" void sub_DllField_00086E64(Unk_DllField_33F3C_EvActor *ev, s32 a);
extern "C" void sub_DllField_00086FA0(Unk_DllField_33F3C_Move *out, Unk_DllField_33F3C_Grid *grid, Unk_DllField_33F3C_Map *map, Unk_DllField_33F3C_MoveDesc *desc);
extern "C" u8 sub_DllField_00087210(Unk_DllField_33F3C_Mgr *mgr);
extern "C" void sub_DllField_00088138(Unk_DllField_33F3C_Mgr *mgr, u8 a, u16 b);
extern "C" f32 sub_DllField_00088D54(Unk_DllField_33F3C_EvActor *ev);
extern "C" Unk_DllField_33F3C_Item *sub_DllField_0008C078(Unk_DllField_33F3C_World *world);
extern "C" void sub_DllField_0008F0B4(Unk_DllField_33F3C_Move *move, Vec3 *out);
extern "C" void sub_DllField_00090314(Unk_DllField_33F3C_Move *out, Unk_DllField_33F3C_Grid *grid, Unk_DllField_33F3C_Map *map);
extern "C" void sub_DllField_000915C8(Unk_DllField_33F3C_MoveDesc *desc, Vec3 *pos);

static __forceinline void ResetSys(Unk_DllField_33F3C_Sys *sys)
{
    sys->m_bc8 = 2;
    if (sys->m_e54 != -1) {
        sys->m_e54 = 0;
        sys->m_e55 = 0;
    }
    if (sys->m_1250 != -1) {
        sys->m_1250 = 0;
    }
}

static __forceinline void Step1(Unk_DllField_33F3C_Script * &self, Unk_DllField_33F3C_Actor *actor, Vec3 &end) {
    Vec3 target;
            sub_DllField_00000D98(actor, &target);
    Unk_DllField_33F3C_Move from;
            sub_DllField_00090314(&from, self->m_1c->m_10c->m_7c, self->m_1c->m_10c);
            if (sub_DllField_00000C30(actor) == 1) {
                sub_DllField_00000DD0(actor, 1, &from, 1);
            } else if (sub_DllField_00000C30(actor) == 0) {
                sub_DllField_00000DD0(actor, 0, &from, 1);
            }
    Unk_DllField_33F3C_Move to;
            sub_DllField_00090314(&to, self->m_1c->m_10c->m_7c, self->m_1c->m_10c);
            sub_DllField_00001A98(actor, &from, &to);
            sub_DllField_0008F0B4(&to, &end);
            target.y = end.y + 108.0f;
            sub_DllField_00001AA0(actor, 0x800);
            sub_DllField_00001AA0(actor, 0x2000000);
            sub_DllField_00001AA0(actor, 0x20000);
            sub_DllField_00001D48(actor, 0x800000);
            sub_DllField_00086E64(sub_DllField_00000BD0(actor), 0);
    Unk_DllField_33F3C_MoveDesc desc2;
            sub_DllField_000915C8(&desc2, &target);
    Unk_DllField_33F3C_Move move2;
            sub_DllField_00086FA0(&move2, self->m_1c->m_10c->m_7c, self->m_1c->m_10c, &desc2);
            sub_DllField_00001AB0(actor, &move2);
            sub_DllField_00001AB8(actor);
            sub_DllField_00000BD0(actor)->m_29e = 1;
}
static __forceinline void Step2(Unk_DllField_33F3C_Script * &self, Unk_DllField_33F3C_Actor *actor) {
    if (sub_DllField_00000C30(actor) == 1) {
                    sub_DllField_00001D50(actor, 0);
                } else if (sub_DllField_00000C30(actor) == 0) {
                    sub_DllField_00001D50(actor, 1);
                }
                sub_DllField_00001D30(actor, 4);
                sub_DllField_00001868(actor, 0, 0, 0.0f);
                sub_DllField_00001D58(0x1a);
                f32 height = sub_DllField_00088D54(sub_DllField_00000BD0(actor));
                height -= height * 0.333333343f;
                sub_DllField_00001D60(0x1a, 0x3c);
                sub_DllField_00086E50(sub_DllField_00000BD0(actor), height);
                self->m_50++;
}
extern "C" s32 sub_DllField_00033F3C(Unk_DllField_33F3C_Script *self)
{
    Unk_DllField_33F3C_Actor *actor;
    Unk_DllField_33F3C_Mgr *mgr = self->m_1c->Get164();
    Unk_DllField_33F3C_Item *item = sub_DllField_0008C078(self->m_1c);
    actor = mgr->m_c;
    switch (self->m_50) {
    case 0:
        {
            sub_DllField_00001AA0(actor, 4);
            sub_DllField_00001AA0(actor, 0x1000000);
            Vec3 pos;
            sub_DllField_00000D98(actor, &pos);
            if (sub_DllField_00000C30(actor) == 0) {
                pos.z -= 18.0f;
            } else {
                pos.z += 18.0f;
            }
            Unk_DllField_33F3C_MoveDesc desc;
            sub_DllField_000915C8(&desc, &pos);
            Unk_DllField_33F3C_Move move;
            sub_DllField_00086FA0(&move, self->m_1c->m_10c->m_7c, self->m_1c->m_10c, &desc);
            sub_DllField_00001AB0(actor, &move);
            sub_DllField_00001AB8(actor);
            sub_DllField_00000BD0(actor)->m_29e = 1;
            ResetSys(self->m_1c->Get100());
            self->m_50++;
            break;
        }
    case 1:
        Vec3 end;
        {
            {
                Vec3 pos;
                sub_DllField_00000D98(actor, &pos);
                if (sub_DllField_00000C30(actor) == 0) {
                    pos.z += 18.0f;
                } else {
                    pos.z -= 18.0f;
                }
                Unk_DllField_33F3C_MoveDesc desc;
                sub_DllField_000915C8(&desc, &pos);
                Unk_DllField_33F3C_Move move;
                sub_DllField_00086FA0(&move, self->m_1c->m_10c->m_7c, self->m_1c->m_10c, &desc);
                sub_DllField_00001AB0(actor, &move);
            }
            sub_DllField_00001AB8(actor);
            sub_DllField_00000BD0(actor)->m_29e = 1;
            sub_DllField_00001898(item, 0x1c);
            self->m_5d = sub_DllField_00000C30(actor);
            sub_DllField_00033DBC(self);
            sub_DllField_00088138(mgr, 0, 1);
            Step1(self, actor, end);
            self->m_50++;
            break;
        }
    case 2:
        {
            Unk_CamController *ctl = &self->m_1c->Get100()->m_aa0->m_1a4;
            if (sub_DllField_000018A0(item) && sub_DllField_00001C28(ctl)) {
                sub_DllField_000018A8(item, sub_DllField_00000278(9));
                Step2(self, actor);
            }
            break;
        }
    case 3:
        if (sub_DllField_00001880(actor)) {
            sub_DllField_00001D30(actor, 0x800);
            sub_DllField_00001D30(actor, 0x2000000);
            sub_DllField_00001D30(actor, 0x1000000);
            {
                Vec3 pos;
                sub_DllField_00000D98(actor, &pos);
                pos.y -= 108.0f;
                if (sub_DllField_00000C30(actor) == 1) {
                    pos.z -= 18.0f;
                } else if (sub_DllField_00000C30(actor) == 0) {
                    pos.z += 18.0f;
                }
                if (sub_DllField_00000C30(actor) == 1) {
                    sub_DllField_00001D50(actor, 0);
                } else if (sub_DllField_00000C30(actor) == 0) {
                    sub_DllField_00001D50(actor, 1);
                }
                Unk_DllField_33F3C_MoveDesc desc;
                sub_DllField_000915C8(&desc, &pos);
                Unk_DllField_33F3C_Move move;
                sub_DllField_00086FA0(&move, self->m_1c->m_10c->m_7c, self->m_1c->m_10c, &desc);
                sub_DllField_00001AB0(actor, &move);
            }
            sub_DllField_00001AB8(actor);
            sub_DllField_00000BD0(actor)->m_29e = 1;
            sub_DllField_00001D30(actor, 0x20000);
            sub_DllField_00001D68(actor, 0x800000);
            sub_DllField_00086E64(sub_DllField_00000BD0(actor), 1);
            self->m_54.m_0 = 1;
            self->m_54.m_2 = sub_DllField_00087210(mgr);
            self->m_54.m_3 = 1;
            sub_DllField_000019E0(actor, &self->m_54, 1);
            self->m_50++;
        }
        break;
    case 4:
        if (sub_DllField_000019E8(actor)) {
            sub_DllField_00001568(&self->m_1c->Get100()->m_aa0->m_1a4, 0);
            return 2;
        }
        break;
    }
    return 0;
}
