//! DllKawaigari:0x00020E14 sub_DllKawaigari_00020E14
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_Image.h"

extern "C" s32 sub_DllKawaigari_00020E14(Unk_KawaigariImage *self, Unk_KawaigariRect *rect, u32 *sum)
{
    s32 ret;
    if (self->m_c > 0x100) {
        ret = -1;
    } else {
        s32 stride = self->m_4;
        for (s32 y = rect->m_4; y < rect->m_c + 1; y++, sum++) {
            *sum = 0;
            const u8 *p = &self->m_0[y * stride + rect->m_0];
            for (s32 i = 0; i < rect->m_8 - rect->m_0 + 1; i++) {
                *sum += *p++;
            }
        }
        ret = 0;
    }
    return ret;
}
