//! DllUSGymEsper:0x00001380 sub_DllUSGymEsper_00001380
#include "types.h"
#include "DllUSGymEsper/Unk_DllUSGymEsper_data_00000030.h"

extern "C" void sub_DllUSGymEsper_00001380(void) {
    f32 *ptr;
    data_DllUSGymEsper_00000030.m_00 = 0.7f;
    data_DllUSGymEsper_00000030.m_04 = 0.7f;
    data_DllUSGymEsper_00000030.m_08 = 1.0f;
    { f32 *at = &data_DllUSGymEsper_00000030.m_0C; *at  = 1.0f;
     }ptr = &data_DllUSGymEsper_00000030.m_10;
    f32 v0 = 19.0f;
    f32 v1 = 0.0f;
    f32 v2 = 35.0f;
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
}
