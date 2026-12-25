//@flags: fpreg
//! 0x004FE998 sub_main_004FE998
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_004FE998.h"

Vec3 data_00631164;
Vec3 data_00631170;
Vec3 data_0063117C;
Vec3 data_00631188;
Vec3 data_00631194;
Vec3 data_006311A0;
Vec3 data_006311AC;
Unk_sub_004FE998_Float4 data_006311B8[4];
Unk_sub_004FE998_Float4 data_006311F8;

static __forceinline void SetFloat4(Unk_sub_004FE998_Float4 &v, f32 x, f32 y, f32 z, const f32 &w)
{
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
}

extern "C" void sub_main_004FE998(void)
{
    {
        float k1 = 0.7f;
        {
            f32 x = 0.7f;
            f32 z = 1.0f;
            const f32 &w = 1.0f;
            data_006311F8.x = x;
            data_006311F8.y = k1;
            data_006311F8.z = z;
            data_006311F8.w = w;
        }
    }
    data_00631164.Set(0.0f, 0.7071f, 0.7071f);
    data_00631170.Set(-1.0f, 0.0f, 0.0f);
    data_0063117C.Set(0.0f, 0.996815f, -0.079745f);
    data_00631188.Set(0.0f, 1000.0f, 0.0f);
    data_00631194.Set(0.0f, 0.0f, 0.0f);
    data_006311A0.Set(0.0f, 260.0f, 0.0f);
    data_006311AC.Set(0.0f, 0.0f, 0.0f);
    {
        {
            Unk_sub_004FE998_Float4 &v = data_006311B8[0];
            v.x = 0.106f;
            v.y = 0.18f;
            v.z = 0.274f;
            v.w = 0.0f;
        }
    }
    const f32 &k = 0.796f;
    SetFloat4(data_006311B8[1], 0.929f, 0.941f, k, 0.0f);
    SetFloat4(data_006311B8[2], 1.0f, 1.0f, 1.0f, 0.0f);
    {
        f32 x;
        f32 z;
        f32 y;
        y = 0.635f;
        x = 0.937f;
        Unk_sub_004FE998_Float4 &v = data_006311B8[3];
        z = 0.427f;
        v.x = x;
        v.y = y;
        v.z = z;
        v.w = 0.0f;
    }
}
