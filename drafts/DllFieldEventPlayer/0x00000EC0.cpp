//@flags: fpreg
//! DllFieldEventPlayer:0x00000EC0 sub_DllFieldEventPlayer_00000EC0
#include "types.h"
#include "Vec3.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004360.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1_48.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C.h"

extern "C" u32 sub_DllFieldEventPlayer_00000190(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000198(Unk_DllFieldEventPlayer_Chara *, int, int);
extern "C" void sub_DllFieldEventPlayer_000001A0(Unk_DllFieldEventPlayer_Chara *);
extern "C" void sub_DllFieldEventPlayer_000001A8(FieldMoveActor *, int, u8);
extern "C" void sub_DllFieldEventPlayer_00000210(Unk_DllFieldEventPlayer_Chara *, int);
extern "C" bool sub_DllFieldEventPlayer_00000218(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000220(Unk_F36Pair34 *, u32, Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C *);
extern "C" void sub_DllFieldEventPlayer_00000228(FieldMoveActor *, u8, Unk_F36Pair34 *, int);
extern "C" void sub_DllFieldEventPlayer_00000230(FieldMoveActor *, Unk_F36Pair34 *);
extern "C" u8 sub_DllFieldEventPlayer_00000238(u8);
extern "C" Unk_DllFieldEventPlayer_Root *sub_DllFieldEventPlayer_00000240(Unk_DllFieldEventPlayer_struct_00002078_A1_48 *);
extern "C" void sub_DllFieldEventPlayer_00000248(Unk_F36Pair34 *, u32, Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C *);
extern "C" void sub_DllFieldEventPlayer_00000250(FieldMoveActor *);
extern "C" bool sub_DllFieldEventPlayer_00000258(Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" bool sub_DllFieldEventPlayer_00000260(FieldMoveActor *, Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" bool sub_DllFieldEventPlayer_00000268(Unk_F36Pair34 *, Vec3 *);
extern "C" void sub_DllFieldEventPlayer_00000270(Unk_DllFieldEventPlayer_View *, int, Vec3 *);
extern "C" void sub_DllFieldEventPlayer_00000278(FieldMoveActor *, Unk_F36Pair34 *);
extern "C" void sub_DllFieldEventPlayer_00000280(FieldMoveActor *, Unk_F36Pair34 *, Unk_DllFieldEventPlayer_Pick *);
extern "C" bool sub_DllFieldEventPlayer_00000288(s32, u8 *);
extern "C" void sub_DllFieldEventPlayer_00000290(Unk_DllFieldEventPlayer_Chara *);
extern "C" void sub_DllFieldEventPlayer_00000298(Unk_DllFieldEventPlayer_View *, int);
extern "C" void sub_DllFieldEventPlayer_000002B8(FieldMoveActor *, Unk_DllFieldEventPlayer_Req *, int);
extern "C" bool sub_DllFieldEventPlayer_000002C0(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_000002C8(FieldMoveActor *, Vec3 *);
extern "C" void sub_DllFieldEventPlayer_000002D0(FieldMoveActor *, u32);
extern "C" void sub_DllFieldEventPlayer_000002D8(Unk_DllFieldEventPlayer_Chara *);

static __forceinline void StopLook(Unk_DllFieldEventPlayer_Root *root, int frames) { sub_DllFieldEventPlayer_00000298(&root->m_c2c, frames); }

static __forceinline void LookPos(Vec3 *out, FieldMoveActor *actor, Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C *map, Unk_F36Pair34 *a, Unk_DllFieldEventPlayer_View *view) {
    Unk_F36Pair34 b;
    Unk_F36Pair34 c;
    sub_DllFieldEventPlayer_00000248(&b, map->m_7c, map);
    sub_DllFieldEventPlayer_00000248(&c, map->m_7c, map);
    sub_DllFieldEventPlayer_00000250(actor);
    if (sub_DllFieldEventPlayer_00000258(a, &b) && sub_DllFieldEventPlayer_00000260(actor, &b, &c)) {
        Vec3 hit;
        if (sub_DllFieldEventPlayer_00000268(&c, &hit)) {
            *out = hit;
            return;
        }
    }
    *out = view->m_8;
}

extern "C" int sub_DllFieldEventPlayer_00000EC0(Unk_DllFieldEventPlayer_vtable_00004360 *self, Unk_DllFieldEventPlayer_struct_00002078_A1 *arg1) {
    Unk_DllFieldEventPlayer_Chara *chara = self->m_20;
    Unk_DllFieldEventPlayer_struct_00002078_A1_48 *mgr = arg1->m_48;
    Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C *map = mgr->m_10c;
    FieldMoveActor *actor = chara->m_c;
    switch (self->m_18) {
    case 0:
        self->m_24.m_cmd = 0x89;
        self->m_24.m_who = self->m_1c;
        self->m_24.m_on = 1;
        sub_DllFieldEventPlayer_000002B8(actor, &self->m_24, 1);
        self->m_18++;
        break;
    case 1:
        if (sub_DllFieldEventPlayer_000002C0(actor)) {
            self->m_20->vf3(sub_DllFieldEventPlayer_00000190(actor), 0);
            sub_DllFieldEventPlayer_00000210(self->m_20, 1);
            self->m_24.m_cmd = 0x102;
            self->m_24.m_who = self->m_1c;
            self->m_24.m_on = 1;
            sub_DllFieldEventPlayer_000002B8(actor, &self->m_24, 1);
            Unk_F36Pair34 a;
            Vec3 pos;
            sub_DllFieldEventPlayer_00000220(&a, map->m_7c, map);
            sub_DllFieldEventPlayer_00000228(actor, self->m_1c, &a, 1);
            Unk_DllFieldEventPlayer_struct_00002078_A1_48 * arg2_0 = mgr;
            Unk_DllFieldEventPlayer_View *view = &sub_DllFieldEventPlayer_00000240(arg2_0)->m_c2c;
            LookPos(&pos, actor, map, &a, view);
            sub_DllFieldEventPlayer_00000270(view, 3, &pos);
            self->m_18++;
        }
        break;
    case 2:
        if (sub_DllFieldEventPlayer_000002C0(actor)) {
            sub_DllFieldEventPlayer_00000198(self->m_20, 0, 1);
            Unk_F36Pair34 a;
            sub_DllFieldEventPlayer_00000220(&a, map->m_7c, map);
            sub_DllFieldEventPlayer_00000228(actor, self->m_1c, &a, 1);
            sub_DllFieldEventPlayer_00000230(actor, &a);
            Vec3Init zero(0.0f, 0.0f, 0.0f);
            sub_DllFieldEventPlayer_000002C8(actor, &zero);
            self->m_24.m_cmd = 1;
            self->m_24.m_who = self->m_1c;
            self->m_24.m_on = 1;
            sub_DllFieldEventPlayer_000002B8(actor, &self->m_24, 1);
            self->m_18++;
        }
        break;
    case 3:
        if (chara->m_24 == 0) {
            if (sub_DllFieldEventPlayer_000002C0(actor)) {
                sub_DllFieldEventPlayer_000002D0(actor, 0x40000000);
                sub_DllFieldEventPlayer_00000290(self->m_20);
                sub_DllFieldEventPlayer_000001A0(self->m_20);
                StopLook(sub_DllFieldEventPlayer_00000240(mgr), 0);
                sub_DllFieldEventPlayer_000002D8(self->m_20);
                return 1;
            }
        }
        break;
    }
    return 0;
}
