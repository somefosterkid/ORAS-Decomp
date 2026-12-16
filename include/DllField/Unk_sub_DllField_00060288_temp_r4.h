// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_DLLFIELD_00060288_TEMP_R4_H
#define INCLUDE_UNK_SUB_DLLFIELD_00060288_TEMP_R4_H

#include "types.h"
#include "DllField/Unk_sub_DllField_00060288_temp_r4_1C.h"
#include "DllField/Unk_sub_DllField_00060288_temp_r4_48.h"

struct Unk_sub_DllField_00060288_temp_r4 {
    u8 pad_0[28];
    Unk_sub_DllField_00060288_temp_r4_1C *m_1c;
    u8 pad_20[40];
    Unk_sub_DllField_00060288_temp_r4_48 *m_48;
};

#endif
