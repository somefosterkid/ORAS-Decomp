//@flags: fpreg
//! DllUSSecretBase:0x0000DF98 sub_DllUSSecretBase_0000DF98
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_0001339C.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_ColorState_0000DF98.h"

template <class T> __forceinline T Clamp(const T &v, const T &lo, const T &hi) { return v > hi ? hi : (v < lo ? lo : v); }
__forceinline u8 ToByte(const f32 &v) { return (u8)(Clamp(v, 0.0f, 1.0f) * 255.0f + 0.5f); }

__forceinline void SetBytes(nw::gfx::Color8 &c, u8 r, u8 g, u8 b, u8 a) {
    c.r = r;
    c.g = g;
    c.b = b;
    c.a = a;
}
__forceinline void SetColor8(nw::gfx::Color8 &c, const Vec4 &v) {
    SetBytes(c, ToByte(v.x), ToByte(v.y), ToByte(v.z), ToByte(v.w));
}

extern "C" void sub_DllUSSecretBase_0000DF98(Unk_DllUSSecretBase_vtable_0001339C *self) {
    Unk_sub_004E88BC_Arg0 *goods = &self->m_1c0->m_1c->m_00->m_20400;
    u16 id = sub_DllUSSecretBase_000006C0(goods);
    if (id != 0xffff) {
        Unk_DllUSSecretBase_LookupRef ref;
        sub_DllUSSecretBase_00000810(&ref, goods, id, 0);
        if (!sub_DllUSSecretBase_00000870(&ref)) {
            self->m_11 = sub_DllUSSecretBase_00000340(&ref);
        }
        sub_DllUSSecretBase_00000818(&ref);
    }
    const Unk_DllUSSecretBase_ColorEntry &entry = data_DllUSSecretBase_00000000[self->m_11];
    Vec4 base;
    base.x = 0.0f;
    base.y = 0.0f;
    base.z = 0.0f;
    base.w = 1.0f;
    void *model = sub_DllUSSecretBase_00000878(sub_DllUSSecretBase_00000668(self->m_1c4), 0);
    nw::gfx::Color8 color;
    SetColor8(color, entry.m_00);
    sub_DllUSSecretBase_00000880(model, &color);
    sub_DllUSSecretBase_00000888(model, &base);
    void *model2 = sub_DllUSSecretBase_00000878(sub_DllUSSecretBase_00000668(self->m_1c4), 1);
    SetColor8(color, entry.m_20);
    sub_DllUSSecretBase_00000880(model2, &color);
}
