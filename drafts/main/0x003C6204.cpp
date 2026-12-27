//@flags: fpreg
//! 0x003C6204 sub_main_003C6204
#include "types.h"
#include "main/Unk_main_flow_003C5344_A2.h"
#include "main/Unk_PixelDesc_003C5804.h"

extern "C" void sub_main_003C6204(Unk_main_flow_003C5344_A2 *tex, Unk_PixelDesc_003C5804 *desc, s32 index, f32 r, f32 g, f32 b, f32 a) {
    s32 h12 = index;
    s32 h9 = index;
    s32 h7 = index;
    f32 h6 = r;
    s32 h0 = desc->m_c;
    f32 h0_0 = static_cast<f32>(desc->m_18) * g;
    u32 h0_1 = static_cast<u32>(static_cast<f32>(desc->m_1c) * b) << desc->m_c;
    u32 v = static_cast<u32>(static_cast<f32>(desc->m_20) * a);
    v |= (h0_1) | ((static_cast<u32>(h0_0) << (desc->m_c + desc->m_8)) | (static_cast<u32>(static_cast<f32>(desc->m_14) * h6) << (desc->m_4 + desc->m_8 + desc->m_c)));
    switch (desc->m_10 + h0) {
    case 8:
        static_cast<u8 *>(tex->m_0)[h7] = v;
        break;
    case 4:
        break;
    case 16:
        static_cast<u16 *>(tex->m_0)[h9] = v;
        break;
    case 24:
        s32 h13 = desc->m_14;
        s32 h3 = index * 3 + 1;
        u32 h11 = static_cast<u32>(static_cast<f32>(h13) * r);
        static_cast<u8 *>(tex->m_0)[index * 3] = h11;
        Unk_PixelDesc_003C5804 * h2 = desc;
        void * h5 = tex->m_0;
        s32 h1 = h2->m_18;
        s32 h4 = index * 3;
        s32 h10 = (s16)static_cast<u32>(static_cast<f32>(h1) * g);
        static_cast<u8 *>(h5)[h3] = h10;
        u32 h8 = static_cast<u32>(static_cast<f32>(desc->m_1c) * b);
        static_cast<u8 *>(tex->m_0)[h4 + 2] = h8;
        break;
    case 32:
        static_cast<u32 *>(tex->m_0)[h12] = v;
        break;
    }
}
