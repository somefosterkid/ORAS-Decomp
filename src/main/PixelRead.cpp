//! 0x003C5F18 sub_main_003C5F18
#include "types.h"
#include "main/Unk_main_flow_003C5344_A2.h"
#include "main/Unk_PixelDesc_003C5804.h"

extern "C" void sub_main_003C5F18(Unk_main_flow_003C5344_A2 *tex, Unk_PixelDesc_003C5804 *desc, u32 index, f32 *r, f32 *g, f32 *b, f32 *a) {
    u32 v = 0;
    switch (desc->m_10 + desc->m_c) {
    case 8:
        v = static_cast<u8 *>(tex->m_0)[index];
        break;
    case 4:
        v = static_cast<u8 *>(tex->m_0)[static_cast<s32>(index) >> 1];
        if (!(index & 1)) {
            v >>= 4;
        }
        break;
    case 16:
        v = static_cast<u16 *>(tex->m_0)[index];
        break;
    case 24:
        *r = static_cast<f32>(static_cast<u8 *>(tex->m_0)[index * 3]);
        *g = static_cast<f32>(static_cast<u8 *>(tex->m_0)[index * 3 + 1]);
        *b = static_cast<f32>(static_cast<u8 *>(tex->m_0)[index * 3 + 2]);
        if (desc->m_14 != 0) {
            *r /= static_cast<f32>(desc->m_14);
        }
        if (desc->m_18 != 0) {
            *g /= static_cast<f32>(desc->m_18);
        }
        if (desc->m_1c != 0) {
            *b /= static_cast<f32>(desc->m_1c);
        }
        *a = 0.0f;
        return;
    case 32:
        v = static_cast<u32 *>(tex->m_0)[index];
        break;
    }
    *r = static_cast<f32>((v & desc->m_24) >> (desc->m_8 + desc->m_4 + desc->m_c));
    *g = static_cast<f32>((v & desc->m_28) >> (desc->m_8 + desc->m_c));
    *b = static_cast<f32>((v & desc->m_2c) >> desc->m_c);
    *a = static_cast<f32>(v & desc->m_30);
    if (desc->m_14 != 0) {
        *r /= static_cast<f32>(desc->m_14);
    }
    if (desc->m_18 != 0) {
        *g /= static_cast<f32>(desc->m_18);
    }
    if (desc->m_1c != 0) {
        *b /= static_cast<f32>(desc->m_1c);
    }
    if (desc->m_20 != 0) {
        *a /= static_cast<f32>(desc->m_20);
    }
}
