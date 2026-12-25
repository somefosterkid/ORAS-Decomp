//@flags: fpreg
//! DllKawaigari:0x00043CC0 sub_DllKawaigari_00043CC0
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E2134.h"

extern "C" s32 sub_DllKawaigari_000009A8(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" s32 sub_DllKawaigari_000009C0(u8 *, u8 *, s32);
extern "C" s32 sub_DllKawaigari_00000DB8(u8 *, f32, f32);
extern "C" s32 sub_DllKawaigari_0001F850(u8 *);
extern "C" f32 sub_DllKawaigari_0003AFBC(Unk_KawaigariWave *);
extern f32 data_005A4314;

static inline f32 Value(Unk_KawaigariWave *w)
{
    return w->m_t >= 1.0f ? w->m_param.y : sub_DllKawaigari_0003AFBC(w);
}

extern "C" s32 sub_DllKawaigari_00043CC0(Unk_DllKawaigari_vtable_000E2134 *self) {
    u8 *obj = (u8 *)self->m_8;
    if (obj != 0) {
        if (self->m_e == 0) {
            self->m_10.Start(20.0f, 45.0f, 0.0f, 3);
            self->m_e = 1;
        }
        u8 *rot = obj + 0x30;
        f32 v = Value(&self->m_10);
        f32 sin, cos;
        f32 t = data_005A4314 * 0.0055555557f * v;
        sub_DllKawaigari_000009A8(&sin, &cos, t * 40.743664f);
        sub_DllKawaigari_00000DB8(rot, sin, cos);
        sub_DllKawaigari_000009C0(self->m_4, obj + 0x120, obj[0xC6] - 1);
        if (self->m_4[0x1E8] == 0) {
            sub_DllKawaigari_0001F850(self->m_4);
            return 1;
        }
        return 0;
    }
    return 0;
}
