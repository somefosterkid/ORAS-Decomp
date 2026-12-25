//@flags: fpreg
//! DllField:0x000DB4F0 sub_DllField_000DB4F0
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DrawWork_000DF7EC.h"
#include "DllField/Unk_DrawOwner.h"
#include "DllField/Unk_DllField_RideObj.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldSysChain.h"
#include "proto/sub_DllField_00000330.h"
extern "C" {
u16 sub_DllField_00000D90(Unk_DrawOwner *owner);
u32 sub_DllField_00000E80(Unk_DrawOwner *owner, u32 mask);
s32 sub_DllField_00005A98(Unk_sub_main_004A5B54_Arg0 *a0);
void *sub_DllField_00000DE0(Unk_DrawSys *sys, u32 id);
Unk_DllField_RideObj *sub_DllField_00067DFC(void *mgr, Unk_sub_main_004A5B54_Arg0 *poke, u32 id, u32 c, Unk_DrawOwner *owner, u32 mask, u32 e);
Unk_DllField_RideObj *sub_DllField_00067AA4(void *mgr, u32 id, void *handle, u32 c, Unk_DrawOwner *owner, u32 mask, u32 e);
u32 sub_DllField_00000D88(void *flags, u32 id);
u32 sub_DllField_000024C0(void *a0);
void sub_DllField_00074FC8(Unk_DllField_RideObj *obj, s32 idx, u32 value);
void sub_DllField_000677FC(Unk_DllField_RideObj *obj, Unk_DrawWork_000DF7EC *work);
void sub_DllField_00066F80(Unk_DllField_RideObj *obj, Unk_DrawWork_000DF7EC *work);
void sub_DllField_00002EC8(Unk_DrawOwner *owner, Vec3 *out);
void sub_DllField_00001E98(Unk_DllField_RideObj *obj, f32 speed);
}

static inline f32 Length(const Vec3 &v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

static inline void SetSpeed(Unk_DllField_RideObj *obj, f32 speed)
{
    obj->m_1DC = speed;
    if (obj->m_1D8) {
        sub_DllField_00001E98(obj, speed);
    }
}

static inline f32 Clamp(f32 v, f32 lo, f32 hi)
{
    if (v >= hi) {
        v = hi;
    } else if (v <= lo) {
        v = lo;
    }
    return v;
}

static inline void ShowObj(Unk_DllField_RideObj *obj, bool shown)
{
    Unk_DllField_RideTarget &target = obj->m_1F4;
    if (target.m_4 == 1) {
    } else if (target.m_4 == 2) {
        target.m_C->vf_44(shown);
    }
}

static inline Unk_DllField_RideObj *CreateFrom(Unk_DrawWork_000DF7EC *work, Unk_DrawSys *sys)
{
    void *handle = sub_DllField_00000DE0(sys, sub_DllField_00000D90(work->field_04));
    u32 mask = sub_DllField_00000E80(work->field_04, 0x8000000);
    return sub_DllField_00067AA4(work->field_00, sub_DllField_00000D90(work->field_04), handle, 2, work->field_04, mask, 0);
}

static __forceinline void SetValues(Unk_DrawWork_000DF7EC *work, Unk_DllField_RideObj *&obj)
{
    Unk_DrawOwner *owner = work->field_04;
    FieldSysSub1C *save = owner->m_8b4->m_4;
    void *flags = save->GetEventFlags();
    u32 id = sub_DllField_00000D90(owner);
    u32 value;
    if (id == 0xAB || id == 0xAC) {
        value = sub_DllField_000024C0(&save->m_work->m_129a0);
    } else {
        value = sub_DllField_00000D88(flags, 3000);
    }
    bool big = owner->m_8b4->m_10->m_F0 == 35 && sub_DllField_00000D88(flags, 2999);
    sub_DllField_00074FC8(obj, 0, value);
    sub_DllField_00074FC8(obj, 1, 1);
    sub_DllField_00074FC8(obj, 2, big);
    sub_DllField_00074FC8(obj, 3, 0);
    sub_DllField_00074FC8(obj, 4, 0);
}

extern "C" void sub_DllField_000DB4F0(void *self, Unk_DrawWork_000DF7EC *work)
{
    Unk_DrawWork_000DF7EC::Unk_DrawStep *st = &work->field_1C;
    switch (st->m_step) {
    case 0: {
        
        if (work->field_04->m_893) {
            Unk_DrawOwner *owner2 = work->field_04;
            Unk_sub_main_004A5B54_Arg0 *poke = &owner2->m_9A0;
            if (sub_DllField_00005A98(poke)) {
                u32 mask = sub_DllField_00000E80(work->field_04, 0x8000000);
                st->m_obj = sub_DllField_00067DFC(work->field_00, poke, sub_DllField_00000D90(work->field_04), 2, work->field_04, mask, 0);
            } else {
                st->m_obj = CreateFrom(work, owner2->m_8b4);
                sub_DllField_00000330(0, 0, 0);
            }
        } else {
            st->m_obj = CreateFrom(work, work->field_04->m_8b4);
        }
        if (st->m_obj == 0) {
            return;
        }
        st->m_obj->m_144 |= 1;
        ShowObj(st->m_obj, false);
        st->m_obj->m_140 |= 0x400;
        SetValues(work, st->m_obj);
        st->m_step++;
    }
    case 1:
        sub_DllField_000677FC(st->m_obj, work);
        sub_DllField_00066F80(st->m_obj, work);
        if (work->flag_09 == 0x9B) {
            Vec3Init move(0.0f, 0.0f, 0.0f);
            sub_DllField_00002EC8(work->field_04, &move);
            f32 len = Length(move);
            len *= 1.0f / 36.0f;
            f32 speed = Clamp(len * 224.0f, 1.0f, 28.0f);
            SetSpeed(st->m_obj, speed);
            st->m_obj->m_2E8 = 1.0f / 28.0f;
        } else {
            st->m_obj->m_2E8 = 1.0f;
        }
        break;
    default:
        break;
    }
}
