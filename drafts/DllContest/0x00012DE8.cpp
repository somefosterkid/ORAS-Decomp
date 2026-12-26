//! DllContest:0x00012DE8 sub_DllContest_00012DE8
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
// stigen: written from the game's construction sites, tools/g6/stigen.py

extern Vec3 data_DllContest_00019C24;
extern Vec3 data_DllContest_00019C34;
extern Vec3 data_DllContest_00019C44;
extern Vec3 data_DllContest_00019C54;
extern Vec3 data_DllContest_00019C64;
extern Vec3 data_DllContest_00019C74;
extern Vec3 data_DllContest_00019C84;
extern Vec3 data_DllContest_00019C94;
extern Vec3 data_DllContest_00019CA4;
extern Vec3 data_DllContest_00019CB4;
extern Vec3 data_DllContest_00019CC4;
extern Vec3 data_DllContest_00019CD4;
extern Vec3 data_DllContest_00019CE4;
extern Vec3 data_DllContest_00019CF4;
extern Vec3 data_DllContest_00019D04;
extern Vec3 data_DllContest_00019D14;
extern Vec3 data_DllContest_00019D24;
extern Vec3 data_DllContest_00019D34;
extern Vec3 data_DllContest_00019D44;
extern Vec3 data_DllContest_00019D54;
extern Vec3 data_DllContest_00019D64;
extern Vec3 data_DllContest_00019D74;
extern Vec3 data_DllContest_00019D84;
extern Vec3 data_DllContest_00019D94;
extern Vec3 data_DllContest_00019DA4;
extern Vec3 data_DllContest_00019DB4;
extern Vec3 data_DllContest_00019DC4;
extern Vec3 data_DllContest_00019DD4;
extern Vec3 data_DllContest_00019DE4;
extern Vec3 data_DllContest_00019DF4;
extern Vec3 data_DllContest_00019E04;
extern Vec3 data_DllContest_00019E14;
extern Vec3 data_DllContest_00019E24;
extern Vec3 data_DllContest_00019E34;
extern Vec3 data_DllContest_00019E44;
extern Vec3 data_DllContest_00019E54;
extern Vec3 data_DllContest_00019E64;
extern Vec3 data_DllContest_00019E74;
extern Vec3 data_DllContest_00019E84;
extern Vec3 data_DllContest_00019E94;
extern Vec3 data_DllContest_00019EA4;
extern Vec3 data_DllContest_00019EB4;
extern Vec3 data_DllContest_00019EC4;
extern Vec3 data_DllContest_00019ED4;
extern Vec3 data_DllContest_00019EE4;
extern Vec3 data_DllContest_00019EF4;
extern Vec3 data_DllContest_00019F04;
extern Vec3 data_DllContest_00019F14;
extern f32 data_DllContest_0000018C[4];

extern "C" void sub_DllContest_00012DE8(void)
{
        float k3;
        float k2;
    (*(Vec4 *)&data_DllContest_0000018C[0]).Set(0.7f, 0.7f, 1.0f, 1.0f);
    data_DllContest_00019C24.Set(110.0f, -10.0f, -20.0f);
    data_DllContest_00019C34.Set(110.0f, -10.0f, 0.0f);
    {
        float k0 = 60.0f;
        float k1 = -10.0f;
        k2 = 0.0f;
        data_DllContest_00019C44.Set(k0, k1, k2);
    }
    f32 kept1 = 60.0f;
    const f32 kept2 = 10.0f;
    data_DllContest_00019C54.Set(kept1, -10.0f, kept2);
    f32 k_4 = kept1;
    f32 k_5 = -10.0f;
    f32 k_6 = 20.0f;
    data_DllContest_00019C64.Set(k_4, k_5, k_6);
    data_DllContest_00019C74.Set(kept2, -10.0f, 20.0f);
    const f32 &k = kept2;
    const f32 &k_2 = -10.0f;
    const f32 &k_3 = 30.0f;
    data_DllContest_00019C84.Set(k, k_2, k_3);
    f32 kept3 = 40.0f;
    {
        float k4 = -10.0f;
        k3 = kept2;
        float k5 = kept3;
        data_DllContest_00019C94.Set(k3, k4, k5);
    }
    data_DllContest_00019CA4.Set(-40.0f, -10.0f, kept3);
    data_DllContest_00019CB4.Set(-40.0f, -10.0f, 50.0f);
    data_DllContest_00019CC4.Set(-40.0f, -10.0f, kept1);
    data_DllContest_00019CD4.Set(-90.0f, -10.0f, kept1);
    data_DllContest_00019CE4.Set(-90.0f, -10.0f, 70.0f);
    data_DllContest_00019CF4.Set(-90.0f, -10.0f, 80.0f);
    data_DllContest_00019D04.Set(-140.0f, -10.0f, 80.0f);
    data_DllContest_00019D14.Set(-140.0f, -10.0f, 90.0f);
    data_DllContest_00019D24.Set(160.0f, -10.0f, -20.0f);
    data_DllContest_00019D34.Set(160.0f, -10.0f, 0.0f);
    data_DllContest_00019D44.Set(110.0f, -10.0f, -20.0f);
    data_DllContest_00019D54.Set(110.0f, -10.0f, 0.0f);
    data_DllContest_00019D64.Set(110.0f, -10.0f, 20.0f);
    data_DllContest_00019D74.Set(kept1, -10.0f, 0.0f);
    data_DllContest_00019D84.Set(kept1, -10.0f, 20.0f);
    data_DllContest_00019D94.Set(kept1, -10.0f, kept3);
    data_DllContest_00019DA4.Set(kept2, -10.0f, 20.0f);
    data_DllContest_00019DB4.Set(kept2, -10.0f, kept3);
    data_DllContest_00019DC4.Set(kept2, -10.0f, kept1);
    data_DllContest_00019DD4.Set(-40.0f, -10.0f, kept3);
    data_DllContest_00019DE4.Set(-40.0f, -10.0f, kept1);
    data_DllContest_00019DF4.Set(-40.0f, -10.0f, 80.0f);
    data_DllContest_00019E04.Set(-90.0f, -10.0f, kept1);
    data_DllContest_00019E14.Set(-90.0f, -10.0f, 80.0f);
    data_DllContest_00019E24.Set(140.0f, -10.0f, -20.0f);
    data_DllContest_00019E34.Set(140.0f, -10.0f, 0.0f);
    data_DllContest_00019E44.Set(90.0f, -10.0f, 0.0f);
    data_DllContest_00019E54.Set(90.0f, -10.0f, 20.0f);
    data_DllContest_00019E64.Set(90.0f, -10.0f, kept3);
    data_DllContest_00019E74.Set(kept3, -10.0f, 20.0f);
    data_DllContest_00019E84.Set(kept3, -10.0f, kept3);
    data_DllContest_00019E94.Set(kept3, -10.0f, kept1);
    data_DllContest_00019EA4.Set(-10.0f, -10.0f, kept3);
    data_DllContest_00019EB4.Set(-10.0f, -10.0f, kept1);
    data_DllContest_00019EC4.Set(-10.0f, -10.0f, 80.0f);
    data_DllContest_00019ED4.Set(-60.0f, -10.0f, kept1);
    data_DllContest_00019EE4.Set(-60.0f, -10.0f, 80.0f);
    f32 k_7 = -60.0f;
    f32 k_9 = 100.0f;
    data_DllContest_00019EF4.Set(k_7, ((f32) (-10.0f)), k_9);
    data_DllContest_00019F04.Set(-110.0f, -10.0f, 80.0f);
    data_DllContest_00019F14.Set(-110.0f, -10.0f, 100.0f);
}
