//! DllField:0x000350D8 sub_DllField_000350D8
#include "types.h"
#include <math.h>
#include "gdata/main.h"
#include "DllField/Unk_DllField_Obj000350D8.h"

extern "C" void sub_DllField_00091614(Unk_DllField_Work000350D8 *work, u32 a, u32 b, Unk_DllField_Desc000350D8 *desc);
extern "C" bool sub_DllField_0008661C(Unk_DllField_Work000350D8 *work, u32 a, u32 b);
extern "C" void sub_DllField_00086C60(Unk_DllField_Work000350D8 *work, Unk_DllField_Desc000350D8 *desc);
extern "C" void sub_DllField_00086BB0(Unk_DllField_Obj000350D8 *obj, s32 half);

static __forceinline f32 Sum(const Unk_DllField_Vec3_000350D8 &v)
{
    return v.z + (v.x + v.y);
}

static __forceinline bool IsUnit(const Unk_DllField_Vec3_000350D8 &v)
{
    const f32 tol = data_005A4310;
    return fabsf(Sum(v) - 3.0f) <= tol;
}

static __forceinline void Apply(Unk_DllField_Obj000350D8 *obj, const u32 &x, const u32 &y)
{
    Unk_DllField_Work000350D8 work;
    sub_DllField_00091614(&work, obj->m_0, obj->m_4, &obj->m_8);
    bool result = sub_DllField_0008661C(&work, x, y);
    sub_DllField_00086C60(&work, &obj->m_8);
    sub_DllField_00086BB0(obj, 1);
    obj->m_34 = !result;
}
static __forceinline void Copy(Unk_DllField_Desc000350D8 &dst, const Unk_DllField_Desc000350D8 &src)
{
    dst.m_0 = src.m_0;
    dst.m_4.v3 = src.m_4.v3;
    dst.m_4.v4 = src.m_4.v4;
    dst.m_14 = src.m_14;
    dst.m_20 = src.m_20;
}
extern "C" Unk_DllField_Obj000350D8 *sub_DllField_000350D8(Unk_DllField_Obj000350D8 *obj, u32 a, u32 b, const Unk_DllField_Desc000350D8 *desc) {
    obj->m_0 = a;
    obj->m_4 = b;
    {
        Unk_DllField_Desc000350D8 &dst = obj->m_8;
        const Unk_DllField_Desc000350D8 &src = *desc;
    dst.m_0 = src.m_0;
    dst.m_4.v3 = src.m_4.v3;
    dst.m_4.v4 = src.m_4.v4;
    dst.m_14 = src.m_14;
    dst.m_20 = src.m_20;
    }
    
    obj->m_34 = false;
    if (obj->m_8.m_0 == 1 && (IsUnit(obj->m_8.m_14) || IsUnit(obj->m_8.m_20))) {
        
Unk_DllField_Obj000350D8* a_72 = obj;
Apply(a_72, 0, 0);
    }
    return obj;
}
