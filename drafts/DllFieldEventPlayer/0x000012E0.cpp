//! DllFieldEventPlayer:0x000012E0 sub_DllFieldEventPlayer_000012E0
#include "types.h"
#include "Vec3.h"
#include "NwMath.h"
#include "NwMathCamera.h"
#include "field/mmodel/MoveModel.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000043A0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1_48.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C.h"

typedef Unk_DllFieldEventPlayer_struct_00002078_A1_48 World;
typedef Unk_DllFieldEventPlayer_struct_00002078_A1_48_10C MapData;
typedef Unk_DllFieldEventPlayer_Root Root;
typedef Unk_DllFieldEventPlayer_View View;

struct Unk_DllField_Sys48Item;
struct Unk_main_obj_004E3F90;

extern "C" u32 sub_DllFieldEventPlayer_00000190(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000198(Unk_DllFieldEventPlayer_Chara *, int, int);
extern "C" void sub_DllFieldEventPlayer_000001A0(Unk_DllFieldEventPlayer_Chara *);
extern "C" Unk_main_obj_004E3F90 *sub_DllFieldEventPlayer_000001E8(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000210(Unk_DllFieldEventPlayer_Chara *, int);
extern "C" bool sub_DllFieldEventPlayer_00000218(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000220(Unk_F36Pair34 *, u32, MapData *);
extern "C" void sub_DllFieldEventPlayer_00000230(FieldMoveActor *, Unk_F36Pair34 *);
extern "C" u8 sub_DllFieldEventPlayer_00000238(u8);
extern "C" Root *sub_DllFieldEventPlayer_00000240(World *);
extern "C" s32 sub_DllFieldEventPlayer_00000248(Unk_F36Pair34 *, u32, MapData *);
extern "C" void sub_DllFieldEventPlayer_00000250(FieldMoveActor *, s32);
extern "C" bool sub_DllFieldEventPlayer_00000258(Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" bool sub_DllFieldEventPlayer_00000260(FieldMoveActor *, Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" bool sub_DllFieldEventPlayer_00000268(Unk_F36Pair34 *, Vec3 *);
extern "C" void sub_DllFieldEventPlayer_00000270(View *, int, Vec3 *);
extern "C" void sub_DllFieldEventPlayer_00000278(FieldMoveActor *, Unk_F36Pair34 *);
extern "C" void sub_DllFieldEventPlayer_00000290(Unk_DllFieldEventPlayer_Chara *);
extern "C" void sub_DllFieldEventPlayer_00000298(View *, int);
extern "C" Unk_DllField_Sys48Item *sub_DllFieldEventPlayer_000002A0(World *);
extern "C" void sub_DllFieldEventPlayer_000002A8(Unk_DllField_Sys48Item *);
extern "C" void sub_DllFieldEventPlayer_000002B8(FieldMoveActor *, Unk_DllFieldEventPlayer_Req *, int);
extern "C" bool sub_DllFieldEventPlayer_000002C0(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_000002D0(FieldMoveActor *, u32);
extern "C" u32 sub_DllFieldEventPlayer_000002E0(FieldMoveActor *);
extern "C" s32 sub_DllFieldEventPlayer_000002E8(Unk_DllField_Sys48Item *, u32);
extern "C" bool sub_DllFieldEventPlayer_000002F0(FieldMoveActor *, f32);
extern "C" u8 sub_DllFieldEventPlayer_000002F8(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000300(FieldMoveActor *, Vec3 *);
extern "C" void sub_DllFieldEventPlayer_00000308(FieldMoveActor *, Unk_F36Pair34 *);
extern "C" void sub_DllFieldEventPlayer_00000310(FieldMoveActor *, u8, Unk_F36Pair34 *, bool);
extern "C" void sub_DllFieldEventPlayer_00000318(const Vec3 *, u8 *, bool);
extern "C" u8 sub_DllFieldEventPlayer_00000320(FieldMoveActor *);
extern "C" u8 sub_DllFieldEventPlayer_00000328(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000330(Vec3 *, int, int, const Vec3 *);
extern "C" void sub_DllFieldEventPlayer_00000338(FieldMoveActor *, u8);
extern "C" s32 sub_DllFieldEventPlayer_00000340(u8, u8);
extern "C" f32 sub_DllFieldEventPlayer_00000348(Unk_main_obj_004E3F90 *);
extern "C" f32 sub_DllFieldEventPlayer_00000350(Unk_main_obj_004E3F90 *);
extern "C" const Unk_MoveModel_Probe *sub_DllFieldEventPlayer_00000358(FieldMoveActor *);
extern "C" void sub_DllFieldEventPlayer_00000360(FieldMoveActor *, const Unk_MoveModel_Probe *);
extern "C" void sub_DllFieldEventPlayer_00000368(u32, u16, u8, u32, u32);
extern "C" void sub_DllFieldEventPlayer_00000370(FieldMoveActor *, u8);
extern "C" void sub_DllFieldEventPlayer_00000378(FieldMoveActor *, u8);
extern "C" const Unk_DllFieldEventPlayer_RideRec *sub_DllFieldEventPlayer_00000380(s32);
extern "C" void sub_DllFieldEventPlayer_00000390(FieldMoveActor *, const Vec3 *);

extern "C" void sub_DllFieldEventPlayer_00000388(void *, const void *, u32);

extern const f32 data_005A4310;

static __forceinline void LookPos(Vec3 *out, FieldMoveActor *actor, Unk_F36Pair34 *a, MapData *map, View *view) {
    Unk_F36Pair34 b;
    Unk_F36Pair34 c;
    s32 r_ = sub_DllFieldEventPlayer_00000248(&b, map->m_7c, map);
    sub_DllFieldEventPlayer_00000248(&c, map->m_7c, map);
    sub_DllFieldEventPlayer_00000250(actor, r_);
    if (sub_DllFieldEventPlayer_00000258(a, &b) && sub_DllFieldEventPlayer_00000260(actor, &b, &c)) {
        Vec3 hit;
        if (sub_DllFieldEventPlayer_00000268(&c, &hit)) {
            *out = hit;
            return;
        }
    }
    *out = view->m_8;
}

static __forceinline void AddTo(Vec3 *p, Vec3 v) {
    f32 x = v.x;
    f32 y = v.y;
    f32 z = v.z;
    p->x += x;
    p->y += y;
    p->z += z;
}

static __forceinline Vec3 Diff(const Vec3 &a, const Vec3 &b) {
    Vec3 v;
    v.x = a.x - b.x;
    v.y = a.y - b.y;
    v.z = a.z - b.z;
    return v;
}

static __forceinline f32 Blend(f32 from, f32 to, f32 frame, f32 end) {
    f32 rate = frame / end;
    return from + (to - from) * rate;
}

static __forceinline void Unit(Vec3 *v) {
    f32 inv = 1.0f / nw::math::VEC3Len(v);
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
}

static __forceinline void Minus(Vec3 *out, const Vec3 *a, const Vec3 *b) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static __forceinline void Unit4(Vec3 *out, const Vec3 *p) {
    f32 inv = 1.0f / nw::math::VEC3Len(p);
    out->x = p->x * inv;
    out->y = p->y * inv;
    out->z = p->z * inv;
}

static __forceinline void UnitOf(Vec3 *out, Vec3 v) {
    f32 inv = 1.0f / nw::math::VEC3Len(&v);
    out->x = v.x * inv;
    out->y = v.y * inv;
    out->z = v.z * inv;
}

static __forceinline void StopLook(Root *root, int frames) { sub_DllFieldEventPlayer_00000298(&root->m_c2c, frames); }

static __forceinline void SetRide(Unk_DllFieldEventPlayer_RideCam *cam, s32 id) {
    sub_DllFieldEventPlayer_00000388(&cam->m_94, sub_DllFieldEventPlayer_00000380(id), sizeof(cam->m_94));
    cam->m_92 = 1;
}

// the two seat indices; wide: both become the larger one
static __forceinline void SeatPair(FieldMoveActor *ride, bool wide, s32 *a, s32 *b) {
    *a = sub_DllFieldEventPlayer_00000320(ride);
    *b = sub_DllFieldEventPlayer_00000328(ride);
    if (wide) {
        if (*a >= *b) {
            *b = *a;
        } else {
            *a = *b;
        }
    }
}

// the seat offset of the ridden character; wide: both indices become the larger one
static __forceinline Vec3 SeatOffset(FieldMoveActor *ride, bool wide) {
    s32 a;
    s32 b;
    SeatPair(ride, wide, &a, &b);
    Vec3 pos;
    sub_DllFieldEventPlayer_00000300(ride, &pos);
    Vec3 out;
    sub_DllFieldEventPlayer_00000330(&out, a, b, &pos);
    return out;
}

extern "C" bool sub_DllFieldEventPlayer_000012E0(Unk_DllFieldEventPlayer_vtable_000043A0 *self, Unk_DllFieldEventPlayer_struct_00002078_A1 *arg1) {
    World *world = arg1->m_48;
    FieldMoveActor *actor = self->m_24->m_c;
    Unk_DllField_Sys48Item *sys = sub_DllFieldEventPlayer_000002A0(world);
    Root *root = sub_DllFieldEventPlayer_00000240(world);
    MapData *map = world->m_10c;
    s32 id = sub_DllFieldEventPlayer_000002E8(sys, sub_DllFieldEventPlayer_000002E0(self->m_28));
    u32 step = self->m_18;
    switch (step) {
    case 0:
        s32 kept = 0;
        self->m_24->vf3(sub_DllFieldEventPlayer_00000190(actor), kept);
        if (!sub_DllFieldEventPlayer_000002F0(actor, data_005A4310)) {
            self->m_2e[0].m_cmd = 0xEF;
            self->m_2e[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
            self->m_2e[0].m_on = 1;
            sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
        }
        self->m_18++;
        return false;
    case 1:
        if (sub_DllFieldEventPlayer_00000218(self->m_28) && sub_DllFieldEventPlayer_000002C0(actor)) {
            Unk_F36Pair34 q;
            Vec3 to;
            Vec3 dir;
            Vec3 from;
            sub_DllFieldEventPlayer_00000248(&q, map->m_7c, map);
            sub_DllFieldEventPlayer_00000300(self->m_28, &dir);
            sub_DllFieldEventPlayer_00000308(actor, &q);
            sub_DllFieldEventPlayer_00000268(&q, &from);
            sub_DllFieldEventPlayer_00000310(self->m_28, self->m_2c, &q, false);
            sub_DllFieldEventPlayer_00000268(&q, &to);
            nw::math::VEC3Sub(&to, &from, &to);
            UnitOf(&to, to);
            f32 dot = nw::math::VEC3Dot(&dir, &to);
            if (dot >= 0.3f) {
                self->m_2e[0].m_cmd = 0x13;
                self->m_2e[0].m_who = sub_DllFieldEventPlayer_00000238(sub_DllFieldEventPlayer_000002F8(self->m_28));
                self->m_2e[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
            } else if (dot <= -0.3f) {
                self->m_2e[0].m_cmd = 0x13;
                self->m_2e[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_28);
                self->m_2e[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
            }
            self->m_18++;
        }
        return false;
    case 2:
        if (sub_DllFieldEventPlayer_000002C0(actor)) {
            Unk_F36Pair34 q;
            u8 who;
            Vec3 to;
            Vec3 from;
            sub_DllFieldEventPlayer_00000248(&q, map->m_7c, map);
            sub_DllFieldEventPlayer_00000308(actor, &q);
            sub_DllFieldEventPlayer_00000268(&q, &from);
            sub_DllFieldEventPlayer_00000310(self->m_28, self->m_2c, &q, false);
            bool r_ = sub_DllFieldEventPlayer_00000268(&q, &to);
            to = Diff(to, from);
            nw::math::VEC3Normalize(&to, &to);
            sub_DllFieldEventPlayer_00000318(&to, &who, r_);
            self->m_2e[0].m_cmd = 0x1A;
            self->m_2e[0].m_who = who;
            self->m_2e[0].m_on = 1;
            sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
            self->m_3e = who;
            if (self->m_2c == 7) {
                self->m_36[0].m_cmd = 0x78;
                self->m_36[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_28);
                self->m_36[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(self->m_28, self->m_36, 1);
            }
            self->m_18++;
        }
        return false;
    case 3:
        if (sub_DllFieldEventPlayer_000002C0(self->m_28) && sub_DllFieldEventPlayer_000002C0(actor)) {
            if (self->m_2c == 5 || self->m_2c == 7) {
                self->m_36[0].m_cmd = 0x7A;
                self->m_36[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_28);
                self->m_36[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(self->m_28, self->m_36, 1);
            } else if (self->m_2c == 6) {
                self->m_36[0].m_cmd = 0x81;
                self->m_36[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_28);
                self->m_36[0].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(self->m_28, self->m_36, 1);
            }
            sub_DllFieldEventPlayer_00000210(self->m_24, 1);
            Unk_F36Pair34 q;
            Vec3 pos;
            sub_DllFieldEventPlayer_00000220(&q, map->m_7c, map);
            sub_DllFieldEventPlayer_00000278(self->m_28, &q);
            View *view = &sub_DllFieldEventPlayer_00000240(world)->m_c2c;
            LookPos(&pos, actor, &q, map, view);
            AddTo(&pos, SeatOffset(self->m_28, id != 0x1006 && id != 0x1014));
            sub_DllFieldEventPlayer_00000270(view, 4, &pos);
            if (self->m_2c == 5 || self->m_2c == 7) {
                if (id == 0x1007) {
                    sub_DllFieldEventPlayer_00000338(actor, 0x11);
                } else {
                    sub_DllFieldEventPlayer_00000338(actor, 0xF);
                }
            }
            u8 rideDir = sub_DllFieldEventPlayer_000002F8(self->m_28);
            if (sub_DllFieldEventPlayer_00000340(sub_DllFieldEventPlayer_000002F8(actor), rideDir) >= 0) {
                if (self->m_2c == 5 || self->m_2c == 7) {
                    self->m_2e[0].m_cmd = 0x7B;
                    self->m_2e[0].m_who = self->m_3e;
                    self->m_2e[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
                } else {
                    self->m_2e[0].m_cmd = 0x81;
                    self->m_2e[0].m_who = self->m_3e;
                    self->m_2e[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
                }
            } else {
                if (self->m_2c == 5 || self->m_2c == 7) {
                    self->m_2e[0].m_cmd = 0x7D;
                    self->m_2e[0].m_who = self->m_3e;
                    self->m_2e[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
                } else {
                    self->m_2e[0].m_cmd = 0x83;
                    self->m_2e[0].m_who = self->m_3e;
                    self->m_2e[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
                }
            }
            self->m_18++;
            self->m_1c = 0;
        }
        return false;
    case 4:
        {
            Unk_F36Pair34 q;
            sub_DllFieldEventPlayer_00000248(&q, map->m_7c, map);
            Unk_main_obj_004E3F90 *motion = sub_DllFieldEventPlayer_000001E8(actor);
            if (motion) {
                f32 frame = sub_DllFieldEventPlayer_00000348(motion);
                f32 end = sub_DllFieldEventPlayer_00000350(motion);
                f32 height = sub_DllFieldEventPlayer_00000358(self->m_28)->m_0[2];
                Unk_MoveModel_Probe pose = *sub_DllFieldEventPlayer_00000358(actor);
                pose.m_0[2] = Blend(pose.m_0[2], height, frame, end);
                sub_DllFieldEventPlayer_00000360(actor, &pose);
            }
            self->m_1c++;
            if (self->m_1c == 12) {
                switch (id) {
                case 0x100F:
                case 0x1014:
                    sub_DllFieldEventPlayer_00000368(0, 0x6F, 0, 0, 0);
                    break;
                case 0x1007:
                    sub_DllFieldEventPlayer_00000368(0, 0x1D9, 0, 0, 0);
                    break;
                case 0x1008:
                    sub_DllFieldEventPlayer_00000368(0, 0x2A0, 0, 0, 0);
                    break;
                }
            }
            if (sub_DllFieldEventPlayer_000002C0(self->m_28) && sub_DllFieldEventPlayer_000002C0(actor)) {
                Unk_F36Pair34 r;
                sub_DllFieldEventPlayer_00000220(&r, map->m_7c, map);
                sub_DllFieldEventPlayer_00000278(self->m_28, &r);
                sub_DllFieldEventPlayer_00000230(actor, &r);
                sub_DllFieldEventPlayer_000002D0(actor, 0x40000000);
                sub_DllFieldEventPlayer_00000370(actor, sub_DllFieldEventPlayer_00000320(self->m_28));
                sub_DllFieldEventPlayer_00000378(actor, sub_DllFieldEventPlayer_00000328(self->m_28));
                switch (self->m_2c) {
                default:
                    self->m_2e[0].m_cmd = 1;
                    self->m_2e[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_28);
                    self->m_2e[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
                    sub_DllFieldEventPlayer_00000338(actor, 0x10);
                    break;
                case 5:
                    self->m_2e[0].m_cmd = 0x7A;
                    self->m_2e[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_28);
                    self->m_2e[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
                    break;
                case 7:
                    self->m_2e[0].m_cmd = 0x79;
                    self->m_2e[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_28);
                    self->m_2e[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
                    self->m_36[0].m_cmd = 0x79;
                    self->m_36[0].m_who = sub_DllFieldEventPlayer_000002F8(self->m_28);
                    self->m_36[0].m_on = 1;
                    sub_DllFieldEventPlayer_000002B8(self->m_28, self->m_36, 1);
                    break;
                }
                self->m_18++;
            }
            return false;
        }
    case 5:
        if (sub_DllFieldEventPlayer_000002C0(self->m_28) && sub_DllFieldEventPlayer_000002C0(actor)) {
            sub_DllFieldEventPlayer_00000198(self->m_24, self->m_2c, 1);
            self->m_18++;
        }
        return false;
    case 6:
        if (self->m_24->m_24 == self->m_2c) {
            sub_DllFieldEventPlayer_00000290(self->m_24);
            if (self->m_2c == 7) {
                self->m_20 = 0;
                if (id == 0x1014) {
                    self->m_18 = 8;
                } else {
                    self->m_18 = 7;
                }
                self->m_2e[0].m_cmd = 0x1D;
                self->m_2e[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
                self->m_2e[0].m_on = 1;
                self->m_2e[1].m_cmd = 0x70;
                self->m_2e[1].m_who = sub_DllFieldEventPlayer_000002F8(actor);
                self->m_2e[1].m_on = 1;
                sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 2);
            } else {
                if (self->m_2c == 5) {
                    self->m_2e[0].m_cmd = 0x7A;
                    self->m_2e[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
                    self->m_2e[0].m_on = 1;
                } else {
                    self->m_2e[0].m_cmd = 1;
                    self->m_2e[0].m_who = sub_DllFieldEventPlayer_000002F8(actor);
                    self->m_2e[0].m_on = 1;
                }
                sub_DllFieldEventPlayer_000002B8(actor, self->m_2e, 1);
                self->m_18 = 8;
            }
            SetRide(&root->m_c74, id);
            return false;
        }
        break;
    case 7:
        {
            self->m_20++;
            s32 size = sub_DllFieldEventPlayer_00000320(self->m_28);
            s32 other = sub_DllFieldEventPlayer_00000328(self->m_28);
            if (size < other) {
                size = other;
            }
            Vec3 pos;
            s32 a;
            s32 b;
            FieldMoveActor *ride = self->m_28;
            SeatPair(ride, true, &a, &b);
            __align(8) Vec3 now;
            Vec3 goal;
            Vec3 ofs;
            sub_DllFieldEventPlayer_00000300(actor, &pos);
            sub_DllFieldEventPlayer_00000330(&now, ride->m_88e, ride->m_88f, &pos);
            sub_DllFieldEventPlayer_00000330(&goal, a, b, &pos);
            ofs = Diff(goal, now);
            ofs.x *= (f32)self->m_20 * 0.125f;
            ofs.z *= (f32)self->m_20 * 0.125f;
            ofs.y = 0.0f;
            sub_DllFieldEventPlayer_00000390(actor, &ofs);
            if (self->m_20 >= 8) {
                sub_DllFieldEventPlayer_00000370(actor, size);
                sub_DllFieldEventPlayer_00000378(actor, size);
                sub_DllFieldEventPlayer_00000370(self->m_28, size);
                sub_DllFieldEventPlayer_00000378(self->m_28, size);
                Vec3Init zero(0.0f, 0.0f, 0.0f);
                sub_DllFieldEventPlayer_00000390(actor, &zero);
                self->m_18 = 8;
            }
            return false;
        }
    case 8:
        {
            if (!sub_DllFieldEventPlayer_000002C0(actor)) {
                return false;
            }
            Root *now = sub_DllFieldEventPlayer_00000240(world);
            if (now->m_bc4 == 0 && now->m_c74.m_88 < 1.0f) {
                return false;
            }
            break;
        }
    case 10:
        return true;
    default:
        return false;
    }
    sub_DllFieldEventPlayer_000001A0(self->m_24);
    StopLook(sub_DllFieldEventPlayer_00000240(world), 0);
    sub_DllFieldEventPlayer_000002A8(sub_DllFieldEventPlayer_000002A0(world));
    return true;
}
