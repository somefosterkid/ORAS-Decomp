#ifndef MAIN_RESLUT_0031A538_H
#define MAIN_RESLUT_0031A538_H
#include "types.h"

// self-relative offset, 0 = null
struct ResLutOffset_0031A538 {
    s32 m_offset;
    const void *Get() const {
        return m_offset != 0 ? reinterpret_cast<const char *>(this) + m_offset : 0;
    }
};

struct ResLutSampler_0031A538 {
    u32 m_type;                        // 0x00
    u32 m_4;                           // 0x04
    u8 m_isAbs;                        // 0x08
    ResLutOffset_0031A538 m_target;    // 0x0C
};

struct ResLut_0031A538 {
    u32 m_input;                       // 0x00
    u32 m_scale;                       // 0x04
    ResLutOffset_0031A538 m_sampler;   // 0x08
};

struct ResLutSet_0031A538 {
    ResLutOffset_0031A538 m_reflectanceR;   // 0x00
    ResLutOffset_0031A538 m_reflectanceG;   // 0x04
    ResLutOffset_0031A538 m_reflectanceB;   // 0x08
    ResLutOffset_0031A538 m_distribution0;  // 0x0C
    ResLutOffset_0031A538 m_distribution1;  // 0x10
    ResLutOffset_0031A538 m_fresnel;        // 0x14
};

struct LutState_0031A538 {
    u32 m_flags;   // 0x00
    u32 m_4;       // 0x04
    u32 m_8;       // 0x08
};

#endif
