//! 0x004B9EC0 sub_main_004B9EC0
#include "types.h"
#include "main/Unk_DepthRange_004B9EC0.h"
extern "C" u32 sub_main_001F9730(f32 value);
static inline u32 *PutDepth(f32 offset, const Unk_DepthRange_004B9EC0 *range, u32 *command, u32 header) {
    if (range->m_0 & 0x80000000) {
        if (offset != 0.0f) {
            u32 bits = (range->m_0 & 0x7F000000) >> 24;
            f32 value;
            if (bits == 24) {
                f32 scale = 16777215.0f;
                value = offset * 128.0f / scale;
            } else {
                value = offset / static_cast<f32>((1 << bits) - 1);
            }
            *command++ = sub_main_001F9730(value);
        } else {
            *command++ = 0;
        }
        *command++ = header;
        return command;
    }
    if (offset != 0.0f) {
        u32 bits = (range->m_0 & 0x7F000000) >> 24;
        *command++ = sub_main_001F9730(range->m_8 - (range->m_8 - range->m_c) * offset * 128.0f / static_cast<f32>((1 << bits) - 1));
    } else {
        *command++ = range->m_0 & 0x00FFFFFF;
    }
    *command++ = header;
    return command;
}
extern "C" u32 *sub_main_004B9EC0(f32 offset, const Unk_DepthRange_004B9EC0 *range, u32 *command) {
    return PutDepth(offset, range, command, 0x000F004E);
}
