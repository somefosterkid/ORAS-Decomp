//@flags: fpreg
//! DllFieldEventEntranceIn:0x00000F10 sub_DllFieldEventEntranceIn_00000F10
#include "types.h"
#include <math.h>
#include "NwMath.h"
#include "DllField/Unk_DllField_CamLook.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_00002868.h"
class FieldEvActor;
extern "C" Unk_DllField_Obj164_00032F8C *sub_DllFieldEventEntranceIn_000001B8(Unk_DllField_Sys_00032F8C *sys);
extern "C" Unk_DllField_Obj100_00032F8C *sub_DllFieldEventEntranceIn_000001D0(Unk_DllField_Sys_00032F8C *sys);
extern "C" void sub_DllFieldEventEntranceIn_000001B0(u32 soundId, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllFieldEventEntranceIn_00000230(Unk_DllField_ObjAA0_00032F8C *obj, s32 a1);
extern "C" u8 sub_DllFieldEventEntranceIn_00000238(Unk_DllField_Obj164_00032F8C *obj);
extern "C" FieldEvActor *sub_DllFieldEventEntranceIn_00000258(u32 model);
extern "C" void sub_DllFieldEventEntranceIn_00000260(FieldEvActor *actor, s32 on);
extern "C" void sub_DllFieldEventEntranceIn_00000268(u32 model, u32 mask);
extern "C" void sub_DllFieldEventEntranceIn_00000270(u32 model, Vec3 *offset);
extern "C" void sub_DllFieldEventEntranceIn_00000278(u32 model, const Vec3 *offset);
extern "C" void sub_DllFieldEventEntranceIn_00000280(u32 facing, Vec3 *dir);
extern "C" void sub_DllFieldEventEntranceIn_00000288(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_DllFieldEventEntranceIn_00000290(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" void sub_DllFieldEventEntranceIn_00000298(u32 model, const Vec3 *dir);
extern "C" void sub_DllFieldEventEntranceIn_000002A0(FieldEvActor *actor);
static __forceinline void RotY(Mtx33f *m, f32 fidx) {
    f32 s, c;
    sub_DllFieldEventEntranceIn_00000288(&s, &c, fidx);
    m->m[0][0] = c;
    m->m[0][1] = 0.0f;
    m->m[0][2] = s;
    m->m[1][0] = 0.0f;
    m->m[1][1] = 1.0f;
    m->m[1][2] = 0.0f;
    m->m[2][0] = -s;
    m->m[2][1] = 0.0f;
    m->m[2][2] = c;
}
static inline void RotYRad(Mtx33f *m, const f32 &rad) { RotY(m, rad * 40.743664f); }
static inline Vec3 Scaled(const Vec3 &v, f32 k) {
    Vec3 r;
    r.x = v.x * k;
    r.y = v.y * k;
    r.z = v.z * k;
    return r;
}
static inline void Add(Vec3 &p, Vec3 v) {
    p.x += v.x;
    p.y += v.y;
    p.z += v.z;
}
extern "C" s32 sub_DllFieldEventEntranceIn_00000F10(Unk_DllFieldEventEntranceIn_vtable_00002868 *self) {
    Unk_DllField_Obj164_00032F8C *obj = sub_DllFieldEventEntranceIn_000001B8(self->m_1c);
    s32 state = self->m_54;
    u32 handle = obj->m_c;
    u32 model = handle;
    switch (state) {
    case 0:
        sub_DllFieldEventEntranceIn_00000260(sub_DllFieldEventEntranceIn_00000258(handle), 0);
        sub_DllFieldEventEntranceIn_000001B0(0xA00B6, 0, -1, 0);
        sub_DllFieldEventEntranceIn_00000230(sub_DllFieldEventEntranceIn_000001D0(self->m_1c)->m_aa0, 0);
        self->m_61 = sub_DllFieldEventEntranceIn_00000238(obj);
        sub_DllFieldEventEntranceIn_00000268(model, 0x1000000);
        self->m_54++;
        return 1;
    case 1:
        {
            self->m_64++;
            Vec3 offset;
            __align(8) Vec3 dir;
            __align(8) Mtx33f rot;
            __align(8) Vec3 turned;
            sub_DllFieldEventEntranceIn_00000270(model, &offset);
            Add(offset, Scaled(data_00672DB8, 3.125f));
            sub_DllFieldEventEntranceIn_00000278(model, &offset);
            sub_DllFieldEventEntranceIn_00000280(self->m_61, &dir);
            nw::math::VEC3Normalize(&dir, &dir);
            RotYRad(&rot, (f32)self->m_64 * 0.7853982f);
            sub_DllFieldEventEntranceIn_00000290(&turned, &rot, &dir);
            sub_DllFieldEventEntranceIn_00000298(model, &turned);
            if (self->m_64 == 0x20) {
                self->m_54++;
            }
            return 0;
        }
    case 2:
        {
            sub_DllFieldEventEntranceIn_00000230(sub_DllFieldEventEntranceIn_000001D0(self->m_1c)->m_aa0, 1);
            FieldEvActor *actor = sub_DllFieldEventEntranceIn_00000258(obj->m_c);
            sub_DllFieldEventEntranceIn_00000260(actor, 1);
            sub_DllFieldEventEntranceIn_000002A0(actor);
            return 2;
        }
    default:
        return 0;
    }
}
