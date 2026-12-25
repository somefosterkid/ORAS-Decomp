//@flags: fpreg
//! DllField:0x00086FA0 sub_DllField_00086FA0
#include "types.h"
#include <math.h>
#include "DllField/FieldAnimStateRecord.h"
#include "gdata/main.h"

extern "C" s32 sub_DllField_0008F530(void *, f32, f32);

static __forceinline void CopyVec(Vec3 &dst, Vec3 src)
{
    f32 x = src.x;
    f32 y = src.y;
    f32 z = src.z;
    dst.x = x;
    dst.y = y;
    dst.z = z;
}

static __forceinline void CopyDesc(FieldAnimDesc &dst, const FieldAnimDesc &src)
{
    dst.m_kind = src.m_kind;
    static_cast<Vec3 &>(dst.m_rot) = src.m_rot;
    dst.m_rot = src.m_rot;
    CopyVec(dst.m_pos, src.m_pos);
    dst.m_scale = src.m_scale;
}

static __forceinline bool IsUnitSum(Vec3 v)
{
    return fabsf(v.x + v.y + v.z - 3.0f) <= data_005A4310;
}

extern "C" FieldAnimStateRecord *sub_DllField_00086FA0(FieldAnimStateRecord *self, u32 a, u32 b, const FieldAnimDesc *desc)
{
    FieldAnimStateRecord *self_c3 = self;
    FieldAnimStateRecord *self_c2 = self_c3;
    u32 a_c = a;
    FieldAnimStateRecord *self_c = self_c2;
    self_c->m_0 = a_c;
    self_c->m_4 = b;
    {
        FieldAnimDesc &dst = self_c->m_desc;
        const FieldAnimDesc &src = *desc;
    dst.m_kind = src.m_kind;
    static_cast<Vec3 &>(dst.m_rot) = src.m_rot;
    dst.m_rot = src.m_rot;
    CopyVec(dst.m_pos, src.m_pos);
    dst.m_scale = src.m_scale;
    }
    self_c->m_34 = 0;
    if (self_c->m_desc.m_kind == 1) {
        if (IsUnitSum(self_c->m_desc.m_pos) || IsUnitSum(self_c->m_desc.m_scale)) {
            sub_DllField_0008F530(self_c, 0.0f, 0.0f);
        }
    }
    return self_c;
}
