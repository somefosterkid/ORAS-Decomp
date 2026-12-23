//! DllField:0x000E6584 sub_DllField_000E6584
//! DllField:0x000E6A6C sub_DllField_000E6A6C
//@flags: fpreg
#include "types.h"
#include "DllField/Unk_DllField_MotionCmd_000E6584.h"
#include "proto/sub_DllField_00000330.h"

// The two motion dispatchers: command kind -> imported setter. An unknown kind asserts and runs kind 2.
extern "C" void sub_DllField_000E6584(Unk_DllField_MotionOwner *self, u32 kind, Unk_DllField_MotionTarget *obj,
                                                Vec3 *a, Vec3 *b, Vec3 *t)
{
    switch (kind) {
    case 1: sub_DllField_00005BC8(self->m_modelC, &obj->m_key8, a, b, t); break;
    case 2: sub_DllField_00001F90(self->m_modelC, &obj->m_key8, a, b, t, 0); break;
    case 3: sub_DllField_00001FA0(self->m_modelC, &obj->m_key8, a, b, t, 0); break;
    case 4: sub_DllField_00005BD0(self->m_modelC, &obj->m_key8, a, b, t); break;
    case 5: sub_DllField_00001F80(self->m_modelC, &obj->m_key8, a, b, t); break;
    case 18: sub_DllField_00002228(self->m_modelC, &obj->m_key8, a, b, t, 1, 0, obj->m_frame14); break;
    case 6:
    case 7: sub_DllField_000021B8(self->m_modelC, &obj->m_key8, a, b, t, 0); break;
    case 8: sub_DllField_00001FF8(self->m_modelC, &obj->m_key8, a, b, t); break;
    case 9: sub_DllField_00002160(self->m_modelC, &obj->m_key8, a, b, t); break;
    case 10: sub_DllField_00002110(self->m_modelC, &obj->m_key8, a, b, t); break;
    case 11: sub_DllField_00002168(self->m_modelC, &obj->m_key8, a, b, t, 0); break;
    }
}

extern "C" void sub_DllField_000E6A6C(Unk_DllField_MotionOwner *self, u32 kind, Unk_DllField_MotionTarget *obj,
                                                Vec3 *a, Vec3 *b, Vec3 *t)
{
    switch (kind) {
    case 1: sub_DllField_00005BD8(self->m_modelC, &obj->m_key8, a, b, t); break;
    case 2: sub_DllField_00005BE0(self->m_modelC, &obj->m_key8, a, b, t, 1, 0); break;
    case 3: sub_DllField_000020E0(self->m_modelC, &obj->m_key8, a, b, t, 1, 0); break;
    case 4: sub_DllField_00005BE8(self->m_modelC, &obj->m_key8, a, b, t); break;
    case 6: sub_DllField_00002248(self->m_modelC, &obj->m_key8, a, b, t, 1, 0); break;
    case 8: sub_DllField_00002108(self->m_modelC, &obj->m_key8, a, b, t, 1); break;
    case 9: sub_DllField_000021A8(self->m_modelC, &obj->m_key8, a, b, t, 1); break;
    case 10: sub_DllField_00002130(self->m_modelC, &obj->m_key8, a, b, t); break;
    case 11: sub_DllField_000021B0(self->m_modelC, &obj->m_key8, a, b, t, 0); break;
    case 13: sub_DllField_000021C0(self->m_modelC, &obj->m_key8, a, b, t, 0); break;
    case 7:
    case 12: sub_DllField_00002230(self->m_modelC, &obj->m_key8, a, b, t, 1, 0); break;
    default:
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00005BE0(self->m_modelC, &obj->m_key8, a, b, t, 1, 0); break;
    }
}
