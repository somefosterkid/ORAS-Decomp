//@flags: fpreg
//! DllFieldEventPlayer:0x00000B08 sub_DllFieldEventPlayer_00000B08
#include "types.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004320.h"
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

static __forceinline void Call1(Unk_DllFieldEventPlayer_View * const &a0, const s32 &a1) { sub_DllFieldEventPlayer_00000298(a0, a1); }
extern "C" int sub_DllFieldEventPlayer_00000B08(Unk_DllFieldEventPlayer_vtable_00004320 *self, Unk_DllFieldEventPlayer_struct_00002078_A1 *arg1) {
    Unk_DllFieldEventPlayer_Chara *chara = self->m_1c;
    FieldMoveActor *actor = chara->m_c;
    Unk_DllFieldEventPlayer_struct_00002078_A1_48 *mgr = arg1->m_48;
    Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C *map = mgr->m_10c;
    switch (self->m_18) {
    case 0:
        chara->vf3(sub_DllFieldEventPlayer_00000190(actor), 0);
        sub_DllFieldEventPlayer_00000210(self->m_1c, 1);
        self->m_18++;
    case 1:
        FieldMoveActor * arg2_0 = actor;
        if (sub_DllFieldEventPlayer_00000218(arg2_0)) {
            Unk_F36Pair34 a, b, c;
            sub_DllFieldEventPlayer_00000220(&a, map->m_7c, map);
            sub_DllFieldEventPlayer_00000228(actor, self->m_20, &a, 1);
            sub_DllFieldEventPlayer_00000230(actor, &a);
            sub_DllFieldEventPlayer_000001A8(actor, 0x101, sub_DllFieldEventPlayer_00000238(self->m_20));
            Unk_DllFieldEventPlayer_View *view = &sub_DllFieldEventPlayer_00000240(mgr)->m_c2c;
            {
                Unk_F36Pair34 *from = &a;
                sub_DllFieldEventPlayer_00000248(&b, map->m_7c, map);
                sub_DllFieldEventPlayer_00000248(&c, map->m_7c, map);
                sub_DllFieldEventPlayer_00000250(actor);
                Vec3 pos;
                Vec3 hit;
                if (sub_DllFieldEventPlayer_00000258(from, &b) && sub_DllFieldEventPlayer_00000260(actor, &b, &c) && sub_DllFieldEventPlayer_00000268(&c, &hit)) {
                    pos = hit;
                } else {
                    pos = view->m_8;
                }
                sub_DllFieldEventPlayer_00000270(view, 1, &pos);
            }
            self->m_18++;
        }
        break;
    case 2:
        if (sub_DllFieldEventPlayer_00000218(actor)) {
            sub_DllFieldEventPlayer_00000198(self->m_1c, 9, 1);
            Unk_F36Pair34 a;
            sub_DllFieldEventPlayer_00000220(&a, map->m_7c, map);
            sub_DllFieldEventPlayer_00000278(actor, &a);
            Unk_DllFieldEventPlayer_Pick pick;
            sub_DllFieldEventPlayer_00000280(actor, &a, &pick);
            if (sub_DllFieldEventPlayer_00000288(pick.m_0, &pick.m_4)) {
                sub_DllFieldEventPlayer_000001A8(actor, 0x89, pick.m_4);
            }
            self->m_18++;
        }
        break;
    case 3:
        if (chara->m_24 == 9) {
            if (sub_DllFieldEventPlayer_00000218(actor)) {
                sub_DllFieldEventPlayer_00000290(self->m_1c);
                sub_DllFieldEventPlayer_000001A0(self->m_1c);
                Call1(&sub_DllFieldEventPlayer_00000240(mgr)->m_c2c, 2);
                return 1;
            }
        }
        break;
    }
    return 0;
}
