//@flags: fpreg
//! DllFieldEventPlayer:0x000029D0 sub_DllFieldEventPlayer_000029D0
#include "types.h"
#include "Vec3.h"
#include "NwMath.h"
#include "NwMathCamera.h"
#include "field/mmodel/MoveModel.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000043E0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1_48.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C.h"

typedef Unk_DllFieldEventPlayer_struct_00002078_A1_48 World;
typedef Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C MapData;
typedef Unk_DllFieldEventPlayer_Root Root;
typedef Unk_DllFieldEventPlayer_View View;

struct Unk_DllField_Sys48Item;
struct Unk_main_obj_004E3F90;

extern "C" void sub_DllFieldEventPlayer_00000198(Unk_DllFieldEventPlayer_Chara *, int, int);
extern "C" void sub_DllFieldEventPlayer_000001A0(Unk_DllFieldEventPlayer_Chara *);
extern "C" Unk_main_obj_004E3F90 *sub_DllFieldEventPlayer_000001E8(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000220(Unk_F36Pair34 *, u32, MapData *);
extern "C" void sub_DllFieldEventPlayer_00000230(FieldMoveActor *, Unk_F36Pair34 *);
extern "C" Root *sub_DllFieldEventPlayer_00000240(World *);
extern "C" s32 sub_DllFieldEventPlayer_00000248(Unk_F36Pair34 *, u32, MapData *);
extern "C" void sub_DllFieldEventPlayer_00000250(FieldMoveActor *);
extern "C" bool sub_DllFieldEventPlayer_00000258(Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" bool sub_DllFieldEventPlayer_00000260(FieldMoveActor *, Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" bool sub_DllFieldEventPlayer_00000268(Unk_F36Pair34 *, Vec3 *);
extern "C" void sub_DllFieldEventPlayer_00000270(View *, int, Vec3 *);
extern "C" void sub_DllFieldEventPlayer_00000290(Unk_DllFieldEventPlayer_Chara *);
extern "C" void sub_DllFieldEventPlayer_00000298(View *, int);
extern "C" Unk_DllField_Sys48Item *sub_DllFieldEventPlayer_000002A0(World *);
extern "C" void sub_DllFieldEventPlayer_000002B8(FieldMoveActor *, Unk_DllFieldEventPlayer_Req *, int);
extern "C" bool sub_DllFieldEventPlayer_000002C0(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_000002D0(FieldMoveActor *, u32);
extern "C" u32 sub_DllFieldEventPlayer_000002E0(FieldMoveActor *);
extern "C" s32 sub_DllFieldEventPlayer_000002E8(Unk_DllField_Sys48Item *, u32);
extern "C" u8 sub_DllFieldEventPlayer_000002F8(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000300(FieldMoveActor *, Vec3 *);
extern "C" u8 sub_DllFieldEventPlayer_00000320(FieldMoveActor *);
extern "C" u8 sub_DllFieldEventPlayer_00000328(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000330(Vec3 *, int, int, const Vec3 *);
extern "C" void sub_DllFieldEventPlayer_00000338(FieldMoveActor *, u8);
extern "C" f32 sub_DllFieldEventPlayer_00000348(Unk_main_obj_004E3F90 *);
extern "C" f32 sub_DllFieldEventPlayer_00000350(Unk_main_obj_004E3F90 *);
extern "C" const Unk_MoveModel_Probe *sub_DllFieldEventPlayer_00000358(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000360(FieldMoveActor *, const Unk_MoveModel_Probe *);
extern "C" void sub_DllFieldEventPlayer_00000370(FieldMoveActor *, u8);
extern "C" void sub_DllFieldEventPlayer_00000378(FieldMoveActor *, u8);
extern "C" void sub_DllFieldEventPlayer_00000390(FieldMoveActor *, const Vec3 &);
extern "C" void sub_DllFieldEventPlayer_000001E0(Unk_sub_main_003C8288_Arg0 *);
extern "C" void sub_DllFieldEventPlayer_000003F0(Unk_F36Pair34 *, const Unk_DllField_Desc000350D8 *, int);
extern "C" void sub_DllFieldEventPlayer_00000410(FieldMoveActor *, u8);
extern "C" void sub_DllFieldEventPlayer_00000418(Unk_F36Pair34 *, u32, MapData *, const Unk_DllField_Desc000350D8 *);
extern "C" void sub_DllFieldEventPlayer_00000420(void *, u32);
extern "C" bool sub_DllFieldEventPlayer_00002180(Unk_DllFieldEventPlayer_vtable_000043E0 *, FieldMoveActor *, FieldMoveActor *, World *, MapData *);

static __forceinline void LookPos(Vec3 *out, MapData *map, FieldMoveActor *actor, Unk_F36Pair34 *a, View *view) {
    Unk_F36Pair34 b;
    Unk_F36Pair34 c;
    Vec3 hit;
    sub_DllFieldEventPlayer_00000248(&b, map->m_7c, map);
    sub_DllFieldEventPlayer_00000248(&c, map->m_7c, map);
    sub_DllFieldEventPlayer_00000250(actor);
    if (sub_DllFieldEventPlayer_00000258(a, &b) && sub_DllFieldEventPlayer_00000260(actor, &b, &c) && sub_DllFieldEventPlayer_00000268(&c, &hit)) {
        *out = hit;
    } else {
        *out = view->m_8;
    }
}

static __forceinline void StopLook(Root *root, int frames) { sub_DllFieldEventPlayer_00000298(&root->m_c2c, frames); }

static inline bool Part_ieldEventPlayer_000029D0(Unk_DllFieldEventPlayer_vtable_000043E0 *self, FieldMoveActor *actor) {
    return sub_DllFieldEventPlayer_000002C0(actor) && self->m_1c >= 8;
}
extern "C" bool sub_DllFieldEventPlayer_000029D0(Unk_DllFieldEventPlayer_vtable_000043E0 *self, Unk_DllFieldEventPlayer_struct_00002078_A1 *arg1) {
    World *world = arg1->m_48;
    FieldMoveActor *actor = self->m_bc->m_c;
    MapData *map = world->m_10c;
    Root *root = sub_DllFieldEventPlayer_00000240(world);
    Unk_DllField_Sys48Item *sys = sub_DllFieldEventPlayer_000002A0(world);
    s32 id = sub_DllFieldEventPlayer_000002E8(sys, sub_DllFieldEventPlayer_000002E0(self->m_c0));
    switch (self->m_18) {
    case 0:
        if (!sub_DllFieldEventPlayer_00002180(self, actor, self->m_c0, world, map)) {
            self->m_18 = 7;
        } else {
            self->m_18++;
        }
        break;
    case 1:
        if (sub_DllFieldEventPlayer_000002C0(actor)) {
            Unk_F36Pair34 q;
            sub_DllFieldEventPlayer_00000220(&q, map->m_7c, map);
            sub_DllFieldEventPlayer_000003F0(&q, &self->m_8c, 0);
            sub_DllFieldEventPlayer_00000230(actor, &q);
            sub_DllFieldEventPlayer_00000410(actor, self->m_b8);
            if (self->m_138 == 7 && id != 0x1014) {
                self->m_18 = 2;
            } else {
                if (id == 0x1014) {
                    self->m_128[0].m_cmd = 0x78;
                    self->m_128[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
                    self->m_128[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
                }
                self->m_18 = 4;
            }
        }
        break;
    case 2:
        if (sub_DllFieldEventPlayer_000002C0(actor)) {
            self->m_1c = 0;
            self->m_128[0].m_cmd = 0x1D;
            self->m_128[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
            self->m_128[0].m_on = 1;
            sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
            self->m_18 = 3;
            Unk_F36Pair34 q;
            sub_DllFieldEventPlayer_00000418(&q, map->m_7c, map, &self->m_c4);
            View *view = &sub_DllFieldEventPlayer_00000240(world)->m_c2c;
            Vec3 pos = view->m_8;
            sub_DllFieldEventPlayer_00000270(view, 4, &pos);
        }
        return false;
    case 3:
        self->m_1c++;
        if (self->m_1c <= 8) {
            Vec3 pos;
            Vec3 now;
            Vec3 goal;
            sub_DllFieldEventPlayer_00000300(actor, &pos);
            sub_DllFieldEventPlayer_00000330(&now, self->m_c0->m_88e, self->m_c0->m_88f, &pos);
            u8 b = sub_DllFieldEventPlayer_00000328(self->m_c0);
            sub_DllFieldEventPlayer_00000330(&goal, sub_DllFieldEventPlayer_00000320(self->m_c0), b, &pos);
            now.x = (now.x - goal.x) * (f32)self->m_1c * 0.125f;
            now.z = (now.z - goal.z) * (f32)self->m_1c * 0.125f;
            sub_DllFieldEventPlayer_00000390(actor, now);
        }
        if (Part_ieldEventPlayer_000029D0(self, actor)) {
            sub_DllFieldEventPlayer_00000370(self->m_c0, self->m_c0->m_88e);
            sub_DllFieldEventPlayer_00000378(self->m_c0, self->m_c0->m_88f);
            sub_DllFieldEventPlayer_00000390(self->m_c0, Vec3Init(0.0f, 0.0f, 0.0f));
            sub_DllFieldEventPlayer_00000370(actor, self->m_c0->m_88e);
            sub_DllFieldEventPlayer_00000378(actor, self->m_c0->m_88f);
            sub_DllFieldEventPlayer_00000390(actor, Vec3Init(0.0f, 0.0f, 0.0f));
            if (self->m_138 == 7) {
                self->m_128[0].m_cmd = 0x78;
                self->m_128[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
                self->m_128[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
            }
            self->m_18 = 4;
        }
        break;
    case 4:
        if (sub_DllFieldEventPlayer_000002C0(actor)) {
            if (self->m_138 != 6) {
                self->m_128[0].m_cmd = 0x7A;
                self->m_128[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
                self->m_128[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
            }
            sub_DllFieldEventPlayer_00000198(self->m_bc, 0, 0);
            Vec3 ofs;
            Vec3 pos;
            sub_DllFieldEventPlayer_00000300(actor, &pos);
            u8 b = sub_DllFieldEventPlayer_00000328(self->m_c0);
            sub_DllFieldEventPlayer_00000330(&ofs, sub_DllFieldEventPlayer_00000320(self->m_c0), b, &pos);
            sub_DllFieldEventPlayer_00000390(actor, ofs);
            if (self->m_138 != 6) {
                sub_DllFieldEventPlayer_00000420(self->m_c0, 0x76);
            }
            if (self->m_138 == 6) {
                sub_DllFieldEventPlayer_000001E0(arg1->m_1c->m_24);
            }
            self->m_18++;
        }
        return false;
    case 5:
        if (self->m_bc->m_24 == 0 && sub_DllFieldEventPlayer_000002C0(actor)) {
            Unk_F36Pair34 q;
            sub_DllFieldEventPlayer_00000418(&q, map->m_7c, map, &self->m_c4);
            View *view = &sub_DllFieldEventPlayer_00000240(world)->m_c2c;
            Vec3 pos;
            LookPos(&pos, map, actor, &q, view);
            sub_DllFieldEventPlayer_00000270(view, 4, &pos);
            if (self->m_138 == 5 || self->m_138 == 7) {
                if (id == 0x1007) {
                    sub_DllFieldEventPlayer_00000338(actor, 0x11);
                } else {
                    sub_DllFieldEventPlayer_00000338(actor, 0xF);
                }
                if (self->m_ba) {
                    self->m_128[0].m_cmd = 0x7E;
                    self->m_128[0].m_who = 9;
                    self->m_128[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
                } else {
                    self->m_128[0].m_cmd = 0x7C;
                    self->m_128[0].m_who = 9;
                    self->m_128[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
                }
            } else if (self->m_ba) {
                self->m_128[0].m_cmd = 0x84;
                self->m_128[0].m_who = 9;
                self->m_128[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
            } else {
                self->m_128[0].m_cmd = 0x82;
                self->m_128[0].m_who = 9;
                self->m_128[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
            }
            if (self->m_138 == 6) {
                self->m_130[0].m_cmd = 0x82;
                self->m_130[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_c0);
                self->m_130[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(self->m_c0, self->m_130, 1);
            }
            root->m_c74.m_92 = 0;
            self->m_18++;
        }
        break;
    case 6:
        {
            Unk_main_obj_004E3F90 *motion = sub_DllFieldEventPlayer_000001E8(actor);
            if (motion) {
                f32 frame = sub_DllFieldEventPlayer_00000348(motion);
                f32 end = sub_DllFieldEventPlayer_00000350(motion);
                Unk_MoveModel_Probe pose = *sub_DllFieldEventPlayer_00000358(actor);
                f32 rate = frame / end;
                pose.m_0[2] = self->m_f0 + (self->m_f0 - pose.m_0[2]) * rate;
                sub_DllFieldEventPlayer_00000360(actor, &pose);
            }
            if (sub_DllFieldEventPlayer_000002C0(actor) && sub_DllFieldEventPlayer_000002C0(self->m_c0)) {
                u8 dir = self->m_b9;
                sub_DllFieldEventPlayer_00000338(actor, 0);
                sub_DllFieldEventPlayer_00000390(actor, Vec3Init(0.0f, 0.0f, 0.0f));
                switch (self->m_138) {
                case 5:
                    self->m_130[0].m_cmd = 0x7A;
                    self->m_130[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_c0);
                    self->m_130[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(self->m_c0, self->m_130, 1);
                    break;
                case 7:
                    self->m_130[0].m_cmd = 0x79;
                    self->m_130[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_c0);
                    self->m_130[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(self->m_c0, self->m_130, 1);
                    break;
                }
                Unk_F36Pair34 q;
                sub_DllFieldEventPlayer_00000418(&q, map->m_7c, map, &self->m_c4);
                sub_DllFieldEventPlayer_00000230(actor, &q);
                sub_DllFieldEventPlayer_000002D0(actor, 0x40000000);
                self->m_128[0].m_cmd = 1;
                self->m_128[0].m_who = dir;
                self->m_128[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
                self->m_18 = 9;
            }
            break;
        }
    case 7:
        if (self->m_138 == 5 || self->m_138 == 7) {
            self->m_128[0].m_cmd = 0x7F;
            self->m_128[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
            self->m_128[0].m_on = 1;
            sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
        } else {
            self->m_128[0].m_cmd = 0x85;
            self->m_128[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
            self->m_128[0].m_on = 1;
            sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
        }
        self->m_18 = 8;
        break;
    case 8:
        if (sub_DllFieldEventPlayer_000002C0(actor)) {
            if (self->m_138 == 5 || self->m_138 == 7) {
                self->m_128[0].m_cmd = 0x70;
                self->m_128[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
                self->m_128[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
            } else if (self->m_138 == 6) {
                self->m_128[0].m_cmd = 0xF3;
                self->m_128[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
                self->m_128[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
            } else {
                self->m_128[0].m_cmd = 1;
                self->m_128[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
                self->m_128[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_128, 1);
            }
            self->m_18 = 10;
        }
        break;
    case 9:
        if (sub_DllFieldEventPlayer_000002C0(self->m_c0)) {
            sub_DllFieldEventPlayer_00000290(self->m_bc);
            sub_DllFieldEventPlayer_000001A0(self->m_bc);
            StopLook(sub_DllFieldEventPlayer_00000240(world), 0);
            self->m_130[0].m_cmd = 1;
            self->m_130[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_c0);
            self->m_130[0].m_on = 1;
            sub_DllFieldEventPlayer_000002B8(self->m_c0, self->m_130, 1);
            self->m_18 = 10;
        }
        return false;
    case 10:
        if (sub_DllFieldEventPlayer_000002C0(actor) && sub_DllFieldEventPlayer_000002C0(self->m_c0)) {
            Root *now_2 = sub_DllFieldEventPlayer_00000240(world);
            return now_2->m_bc4 ? true : now_2->m_c74.m_88 >= 1.0f;
        }
        break;
    }
    return false;
}
