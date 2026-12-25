//@flags: noai
//! DllConfig:0x00003B04 sub_DllConfig_00003B04
#include "VecTemplate.h"
#include "types.h"
#include "Vec3.h"
#include "DllConfig/Unk_DllConfig_Data.h"

extern "C" void sub_DllConfig_00003B04(void) {
    Unk_DllConfig_Table48 *table48;
    Unk_DllConfig_Table48 *table482;

    data_DllConfig_00000090.m_0 = 0.7f;
    data_DllConfig_00000090.m_4 = 0.7f;
    data_DllConfig_00000090.m_8 = 1.0f;
    data_DllConfig_00000090.m_C = 1.0f;
    {  Vec3SetT<f32>(&data_DllConfig_00006208.m_0, 0.0f, (float)-290.0f, 0.0f);
     }data_DllConfig_00006208.m_C = 1.0f;
    f32 *at_4 = &data_DllConfig_00006208.m_10; *at_4 = 1.0f;
    {  Vec3SetT<f32>(&data_DllConfig_00006208.m_14, 0.0f, (float)0.0f, 0.0f);
     }{  Vec3SetT<f32>(&data_DllConfig_00000048.m_0, (float)0.0f, 0.0f, 100.0f);
     }{  Vec3SetT<f32>(&data_DllConfig_00000048.m_C, 0.0f, (float)1.0f, 0.0f);
     }{  Vec3SetT<f32>(&data_DllConfig_00000048.m_18, 0.0f, (float)0.0f, 0.0f);
     }Vec3SetT<f32>(&data_DllConfig_00000048.m_24, 0.0f, -290.0f, 100.0f);
    Vec3SetT<f32>(&data_DllConfig_00000048.m_30, 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&data_DllConfig_00000048.m_3C, 0.0f, -290.0f, 0.0f);
    Vec3SetT<f32>(&data_DllConfig_000061E4.m_0, 0.0f, 0.0f, 0.0f);
    f32 *rt_4 = &data_DllConfig_000061E4.m_C; rt_4[0] = 1.0f; rt_4[1] = 1.0f;
    Vec3SetT<f32>(&data_DllConfig_000061E4.m_14, 0.0f, 0.0f, 0.0f);
    table48 = &data_DllConfig_00000048 - 1;
    Vec3SetT<f32>(&table48->m_0, 0.0f, 0.0f, 100.0f);
    table482 = &data_DllConfig_00000048 - 1;
    Vec3SetT<f32>(&table482->m_C, 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&table482->m_18, 0.0f, 0.0f, 0.0f);
    Vec3SetT<f32>(&table482->m_24, 0.0f, -290.0f, 100.0f);
    Vec3SetT<f32>(&table482->m_30, 0.0f, 1.0f, 0.0f);
    Vec3SetT<f32>(&table482->m_3C, 0.0f, -290.0f, 0.0f);
}
