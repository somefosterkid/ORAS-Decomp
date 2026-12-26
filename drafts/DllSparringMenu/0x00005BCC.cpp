//@flags: fpregO2
//! DllSparringMenu:0x00005BCC sub_DllSparringMenu_00005BCC
#include "types.h"
#include "DllSparringMenu/Unk_DllSparringMenu_00005BCC.h"

extern "C" Unk_DllSparringMenu_Float4 data_DllSparringMenu_00000000[2];
extern "C" Unk_DllSparringMenu_00000020 data_DllSparringMenu_00000020;
extern "C" Unk_DllSparringMenu_00000048 data_DllSparringMenu_00000048;

static __forceinline void Set3(Vec3 &v, f32 x, f32 y, f32 z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void Set4(Unk_DllSparringMenu_Float4 &v, f32 x, f32 y, f32 z, f32 w)
{
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
}

extern "C" void sub_DllSparringMenu_00005BCC(void)
{
    {
        Unk_DllSparringMenu_Float4 &v = data_DllSparringMenu_00000020.m_0;
        f32 x = 0.7f;
        f32 y = 0.7f;
        f32 z = 1.0f;
        f32 w = 1.0f;
        v.x = x;
        v.y = y;
        v.z = z;
        v.w = w;
    }
    f32 k_3 = 1.45f;
    f32 k = 0.0f;
    f32 k_3_in = k_3;
    f32 k_2 = 0.75f;
    Vec3 *v = &data_DllSparringMenu_00000020.m_10;
    v->x = k;
    v->y = k_2;
    v->z = k_3_in;
    v++;
    v->x = 0.0f;
    v->y = -0.8f;
    v->z = 0.95f;
    v++;
    v->x = -45.0f;
    v->y = 30.0f;
    v->z = 90.0f;
    Set3(data_DllSparringMenu_00000048.m_c, 0.0f, 30.0f, 120.0f);
    Set3(data_DllSparringMenu_00000048.m_18, 45.0f, 30.0f, 90.0f);
    Set4(data_DllSparringMenu_00000000[0], 0.8235294f, 1.0f, 0.54901963f, 1.0f);
    Set4(data_DllSparringMenu_00000000[1], 0.11764706f, 0.6666667f, 0.54901963f, 1.0f);
}
