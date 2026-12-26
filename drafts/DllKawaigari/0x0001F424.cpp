//@flags: fpreg
//! DllKawaigari:0x0001F424 sub_DllKawaigari_0001F424
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_DllKawaigari_Root.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E208C.h"

extern "C" {
s32 *sub_DllKawaigari_00000328(KgParam *param, const char *name);
void sub_DllKawaigari_000003A0(Mtx34 *m, const Vec3 *target, s32 a2, f32 rate);
void sub_DllKawaigari_000003A8(Mtx34 *dst, const Mtx34 *src);
void sub_DllKawaigari_000003B0(Mtx34 *m, s32 normalized);
void sub_DllKawaigari_000003B8(const Mtx34 *m, s32 normalized, f32 *euler, s32 order);
void sub_DllKawaigari_0001FAF0(Mtx34 *m);
extern const char data_DllKawaigari_000E156C[];
}

static __forceinline bool IsHeadLocked() {
    s32 *value = sub_DllKawaigari_00000328(data_DllKawaigari_0010CD64.m_48->m_20, data_DllKawaigari_000E156C);
    return value != 0 && *value != 0;
}

static __forceinline void SetTranslation(Mtx34 *m, const Vec3 &pos) {
    m->m[0][3] = pos.x;
    m->m[1][3] = pos.y;
    m->m[2][3] = pos.z;
}

static __forceinline void ToView(const s32 &k, Mtx34 *out, const Mtx34 *in) {
    Mtx34 *out_s = out;
    sub_DllKawaigari_000003A8(out_s, in);
    sub_DllKawaigari_000003B0(out, k);
}

extern "C" void sub_DllKawaigari_0001F424(Unk_DllKawaigari_vtable_000E208C *self, const Vec3 *target) {
    if (IsHeadLocked()) {
        return;
    }
    Mtx34 look;
    sub_DllKawaigari_0001FAF0(&look);
    SetTranslation(&look, self->m_4->m_face.m_f4);
    sub_DllKawaigari_000003A0(&look, target, 0, 1.0f);
    Mtx34 view;
    Mtx34 *rotation = &view;
    ToView(0, rotation, &look);
    f32 angle;
    sub_DllKawaigari_000003B8(&view, 0, &angle, 0);
    f32 yaw = data_DllKawaigari_0010CD64.m_8;
    yaw += (angle - yaw) * 0.1f;
    self->m_4->m_face.m_104 = yaw;
    Unk_main_vtable_005E0EF0 *model = (Unk_main_vtable_005E0EF0 *)data_DllKawaigari_0010CD64.m_4->m_f8;
    model->m_240.y = yaw;
    model->m_337 = 1;
    data_DllKawaigari_0010CD64.m_8 = yaw;
}
