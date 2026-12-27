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
    f32 h7 = kept1;
    f32 h8 = h7;
    data_DllContest_00019C54.Set(h8, -10.0f, kept2);
    f32 k_4 = h8;
    f32 h5 = 20.0f;
    f32 k_5 = -10.0f;
    f32 k_6 = 20.0f;
    f32 h4 = -10.0f;
    data_DllContest_00019C64.Set(k_4, k_5, k_6);
    data_DllContest_00019C74.Set(kept2, h4, h5);
    const f32 &k = kept2;
    const f32 &k_2 = -10.0f;
    const f32 &k_3 = 30.0f;
    data_DllContest_00019C84.Set(k, k_2, k_3);
    h4 = 40.0f;
    {
        float k4 = -10.0f;
        k3 = kept2;
        float k5 = h4;
        data_DllContest_00019C94.Set(k3, k4, k5);
    }
    f32 h10 = -40.0f;
    f32 h15 = -40.0f;
    data_DllContest_00019CA4.Set(-40.0f, -10.0f, h4);
    data_DllContest_00019CB4.Set(h15, -10.0f, 50.0f);
    f32 h14 = h8;
    data_DllContest_00019CC4.Set(h10, -10.0f, h14);
    data_DllContest_00019CD4.Set(-90.0f, -10.0f, h8);
    data_DllContest_00019CE4.Set(-90.0f, -10.0f, 70.0f);
    f32 h6 = -10.0f;
    data_DllContest_00019CF4.Set(-90.0f, -10.0f, 80.0f);
    data_DllContest_00019D04.Set(-140.0f, -10.0f, 80.0f);
    data_DllContest_00019D14.Set(-140.0f, h6, 90.0f);
    f32 h16 = h6;
    data_DllContest_00019D24.Set(160.0f, h16, -20.0f);
    f32 h0 = h5;
    data_DllContest_00019D34.Set(160.0f, h6, 0.0f);
    h14 = h6;
    data_DllContest_00019D44.Set(110.0f, h14, -20.0f);
    data_DllContest_00019D54.Set(110.0f, h14, 0.0f);
    data_DllContest_00019D64.Set(110.0f, h14, h0);
    k_6 = h10;
    data_DllContest_00019D74.Set(h8, h14, 0.0f);
    data_DllContest_00019D84.Set(h8, h14, h5);
    data_DllContest_00019D94.Set(h8, h14, h4);
    data_DllContest_00019DA4.Set(kept2, h14, h5);
    data_DllContest_00019DB4.Set(kept2, h14, h4);
    data_DllContest_00019DC4.Set(kept2, h14, h8);
    data_DllContest_00019DD4.Set(k_6, h14, h4);
    f32 h12 = k_6;
    data_DllContest_00019DE4.Set(h12, h14, h8);
    data_DllContest_00019DF4.Set(k_6, h14, 80.0f);
    f32 h2 = h5;
    data_DllContest_00019E04.Set(-90.0f, h14, h8);
    f32 h13 = -20.0f;
    f32 h1 = h14;
    data_DllContest_00019E14.Set(-90.0f, h14, 80.0f);
    data_DllContest_00019E24.Set(140.0f, h14, h13);
    data_DllContest_00019E34.Set(140.0f, h14, 0.0f);
    k_4 = 90.0f;
    data_DllContest_00019E44.Set(k_4, h14, 0.0f);
    data_DllContest_00019E54.Set(k_4, h1, h2);
    data_DllContest_00019E64.Set(k_4, h1, h4);
    data_DllContest_00019E74.Set(h4, h1, h2);
    data_DllContest_00019E84.Set(h4, h1, h4);
    data_DllContest_00019E94.Set(h4, h1, h8);
    data_DllContest_00019EA4.Set(h1, h1, h4);
    data_DllContest_00019EB4.Set(h1, h1, h8);
    data_DllContest_00019EC4.Set(h1, h1, 80.0f);
    f32 k_7 = -60.0f;
    data_DllContest_00019ED4.Set(-60.0f, h1, h8);
    data_DllContest_00019EE4.Set(-60.0f, h1, 80.0f);
    f32 k_9 = 100.0f;
    data_DllContest_00019EF4.Set(k_7, ((f32) (h1)), k_9);
    data_DllContest_00019F04.Set(-110.0f, h1, 80.0f);
    k_5 = h1;
    data_DllContest_00019F14.Set(-110.0f, k_5, 100.0f);
}
