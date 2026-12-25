//@flags: fpreg
//! 0x003C6204 sub_main_003C6204
#include "types.h"
#include "main/Unk_main_flow_003C5344_A2.h"
#include "main/Unk_PixelDesc_003C5804.h"

extern "C" void sub_main_003C6204(Unk_main_flow_003C5344_A2 *tex, Unk_PixelDesc_003C5804 *desc, s32 index, f32 r, f32 g, f32 b, f32 a) {
    u32 v = static_cast<u32>(static_cast<f32>(desc->m_20) * a);
    v |= (static_cast<u32>(static_cast<f32>(desc->m_1c) * b) << desc->m_c)
        | ((static_cast<u32>(static_cast<f32>(desc->m_14) * r) << (desc->m_4 + desc->m_8 + desc->m_c))
        | (static_cast<u32>(static_cast<f32>(desc->m_18) * g) << (desc->m_8 + desc->m_c)));
    switch (desc->m_10 + desc->m_c) {
    case 8:
        static_cast<u8 *>(tex->m_0)[index] = v;
        break;
    case 4:
        break;
    case 16:
        static_cast<u16 *>(tex->m_0)[index] = v;
        break;
    case 24:
        static_cast<u8 *>(tex->m_0)[index * 3] = static_cast<u32>(static_cast<f32>(desc->m_14) * r);
        static_cast<u8 *>(tex->m_0)[index * 3 + 1] = static_cast<u32>(static_cast<f32>(desc->m_18) * g);
        static_cast<u8 *>(tex->m_0)[index * 3 + 2] = static_cast<u32>(static_cast<f32>(desc->m_1c) * b);
        break;
    case 32:
        static_cast<u32 *>(tex->m_0)[index] = v;
        break;
    }
}
