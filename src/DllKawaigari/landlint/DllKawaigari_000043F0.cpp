#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_Smooth_0000561C.h"
//! DllKawaigari:0x000043F0 sub_DllKawaigari_000043F0
extern "C" s32 sub_DllKawaigari_000043F0(Unk_DllKawaigari_Smooth *self) {
    self->m_0 = self->unk_4;
    s32 w = data_DllKawaigari_000F1BF0.m_w, h = data_DllKawaigari_000F1BF0.m_h;
    s32 w2 = w * 2;
    u8 *b = self->unk_4 + w * h;
    u8 *a = self->unk_4 + w2 * h;
    self->m_e1004 = a;
    self->m_e1008 = b;
    self->m_e100c = a;
    return 0;
}
