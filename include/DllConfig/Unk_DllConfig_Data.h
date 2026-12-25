#ifndef INCLUDE_DLLCONFIG_UNK_DLLCONFIG_DATA_H
#define INCLUDE_DLLCONFIG_UNK_DLLCONFIG_DATA_H

#include "types.h"
#include "Vec3.h"

// data_DllConfig_00000090: four floats, read and written by sub_DllConfig_00003B04
struct Unk_DllConfig_Data90 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
};

// data_DllConfig_00006208: Vec3 at 0x0 and 0x14, floats at 0xC and 0x10
struct Unk_DllConfig_Data6208 {
    Vec3 m_0;
    f32 m_C;
    f32 m_10;
    Vec3 m_14;
};

// data_DllConfig_000061E4: same layout as Unk_DllConfig_Data6208
struct Unk_DllConfig_Data61E4 {
    Vec3 m_0;
    f32 m_C;
    f32 m_10;
    Vec3 m_14;
};

// data_DllConfig_00000048: six Vec3 records of 0x48 bytes, the table before it is the same type
struct Unk_DllConfig_Table48 {
    Vec3 m_0;
    Vec3 m_C;
    Vec3 m_18;
    Vec3 m_24;
    Vec3 m_30;
    Vec3 m_3C;
};

extern Unk_DllConfig_Data90 data_DllConfig_00000090;
extern Unk_DllConfig_Data6208 data_DllConfig_00006208;
extern Unk_DllConfig_Data61E4 data_DllConfig_000061E4;
extern Unk_DllConfig_Table48 data_DllConfig_00000048;

#endif
