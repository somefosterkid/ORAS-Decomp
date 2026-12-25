//@flags: fpregO2
//! DllVSDemo:0x00001654 sub_DllVSDemo_00001654
#include "types.h"
#include "Vec3.h"
struct V3 : public Vec3 { V3(const f32 &x_, const f32 &y_, const f32 &z_) { f32 z2 = z_; Set(x_, y_, z2); } };
extern "C" int sub_DllVSDemo_00000320(u32, u32, const void *, Vec3 *);
extern "C" void sub_DllVSDemo_00000328(u32, u32, u32);
extern u8 data_DllVSDemo_000031C8[];
extern "C" void sub_DllVSDemo_00001654(u32 param_1, u32 param_2, u32 param_3)
{
    static V3 tbl[6] = {
        V3(0.0f, 0.0f, 500.0f), V3(0.0f, 1.0f, 0.0f), V3(0.0f, 0.0f, 0.0f),
        V3(0.0f, 0.0f, 500.0f), V3(0.0f, 1.0f, 0.0f), V3(0.0f, 0.0f, 0.0f)};
    sub_DllVSDemo_00000320(param_3, 0, data_DllVSDemo_000031C8, &tbl[0]);
    sub_DllVSDemo_00000320(param_3, 1, data_DllVSDemo_000031C8, &tbl[3]);
    sub_DllVSDemo_00000328(param_2, param_3, 0);
}
