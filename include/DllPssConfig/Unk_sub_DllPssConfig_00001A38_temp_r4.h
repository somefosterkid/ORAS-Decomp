// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_DLLPSSCONFIG_00001A38_TEMP_R4_H
#define INCLUDE_UNK_SUB_DLLPSSCONFIG_00001A38_TEMP_R4_H

#include "types.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00001A38_temp_r0_2.h"
#include "DllPssConfig/Unk_sub_DllPssConfig_00001A38_temp_r0_3.h"

struct Unk_sub_DllPssConfig_00001A38_temp_r4 {
    u8 pad_0[8];
    Unk_sub_DllPssConfig_00001A38_temp_r0_2 *m_8;
    u8 pad_C[28];
    u8 m_28;
    u8 pad_29[7];
    Unk_sub_DllPssConfig_00001A38_temp_r0_3 *m_30;
    u8 pad_34[60];
    s32 m_70;
};

#endif
