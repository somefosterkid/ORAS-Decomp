//@flags: fpreg
//! DllHeading:0x00002434 sub_DllHeading_00002434
#include "types.h"
#include "Vec3.h"
#include "DllHeading/Unk_sub_DllHeading_00002434.h"
#include "proto/sub_DllHeading_00000368.h"
#include "proto/sub_DllHeading_00000370.h"
#include "proto/sub_DllHeading_000003B0.h"
#include "proto/sub_DllHeading_000003B8.h"

extern "C" void sub_DllHeading_00000348(Unk_DllHeading_2434_Model *);
extern "C" void sub_DllHeading_00000350(Unk_DllHeading_2434_Model *);
extern "C" void sub_DllHeading_00000390(Unk_DllHeading_2434_Model *, s32, s32);
extern "C" void sub_DllHeading_00000398(Unk_DllHeading_2434_Model *);
extern "C" void sub_DllHeading_000003A0(Unk_DllHeading_2434_Model *, f32);
extern "C" s32 sub_DllHeading_000003A8(Unk_DllHeading_2434_Model *, s32, Vec3 *);
extern "C" void sub_DllHeading_000003C0(Unk_DllHeading_2434_Model *);
extern "C" void sub_DllHeading_000003C8(Unk_DllHeading_2434_Model *);
extern "C" Vec3 data_DllHeading_0000015C[];

static __forceinline void SetPos(Unk_DllHeading_2434_Model *model, f32 x, f32 y, f32 z) {
    model->m_228.x = x;
    model->m_228.y = y;
    model->m_228.z = z;
    model->m_337 = 1;
}

static __forceinline void SetBase(Unk_DllHeading_2434_Owner *self, u8 slot, f32 x, f32 y, f32 z) {
    self->m_14[slot].m_c.x = x;
    self->m_14[slot].m_c.y = y;
    self->m_14[slot].m_c.z = z;
}

extern "C" void sub_DllHeading_00002434(Unk_DllHeading_2434_Owner *self, s32 index, const void *poke, Unk_DllHeading_2434_Model *model) {
    if (model->m_20) {
        model->m_20->m_140 |= 0x10;
    }
    sub_DllHeading_00000368(model, 0, 0);
    sub_DllHeading_00000398(model);
    sub_DllHeading_00000370(model, 1);
    sub_DllHeading_000003A0(model, 1.0f);
    sub_DllHeading_00000348(model);
    sub_DllHeading_00000350(model);
    Vec3Init pos(0.0f, 0.0f, 0.0f);
    s32 found = sub_DllHeading_000003A8(model, 1, &pos);
    if (found) {
        self->m_14[index].m_0 = pos;
    }
    const Vec3 &src = data_DllHeading_0000015C[index];
    f32 x = src.x;
    f32 y = src.y;
    f32 z = src.z;
    Unk_DllHeading_2434_Model *target = model;
    SetPos(target, x, y, z);
    SetBase(self, index, x, y, z);
    s32 kind = sub_DllHeading_000003B0(poke);
    s32 sub = sub_DllHeading_000003B8(poke);
    f32 scale = 0.8f;
    switch (kind) {
    case 0x8E:
    case 0x92:
    case 0xFA:
    case 0x141:
    case 0x165:
    case 0x175:
    case 0x216:
    case 0x233:
    case 0x243:
        scale = 0.7f;
        self->m_14[index].m_28 = scale;
        break;
    case 0x286:
        if (sub != 0) {
            self->m_14[index].m_28 = scale;
        }
        break;
    case 0x91:
    case 0xF9:
    case 0x178:
    case 0x19E:
    case 0x1C4:
    case 0x1D1:
    case 0x1D5:
    case 0x1E6:
    case 0x1E7:
    case 0x256:
    case 0x283:
    case 0x2CD:
        self->m_14[index].m_28 = scale;
        break;
    case 0x42:
        scale = 1.3f;
        self->m_14[index].m_28 = scale;
        break;
    case 0x90:
        scale = 0.6f;
        self->m_14[index].m_28 = scale;
        break;
    case 0x17E:
        scale = 0.5f;
        self->m_14[index].m_28 = scale;
        break;
    default:
        self->m_14[index].m_28 = 1.0f;
        break;
    }
    sub_DllHeading_000003C0(model);
    sub_DllHeading_000003C8(model);
    sub_DllHeading_00000390(model, 0, 1);
}
