//@flags: fpregO2
//! DllSparring:0x000150D4 sub_DllSparring_000150D4
#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_000150D4.h"
#include "DllSparring/sub_DllSparring_0000D9CC.h"

extern "C" Unk_DllSparring_000150D4_Obj *sub_DllSparring_0000AF50(Tbl *t, int a, int b);
extern "C" void sub_DllSparring_0000D690(Unk_DllSparring_000150D4_Obj *obj, Vec3 *pos, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

static __forceinline f32 Clamp01Max(f32 v) {
    if (v > 1.0f) {
        v = 1.0f;
    }
    return v;
}

static __forceinline f32 Lerp(f32 a, f32 b, f32 t) {
    return a + t * (b - a);
}

extern "C" s32 sub_DllSparring_000150D4(Unk_DllSparring_000150D4_Self *self, Unk_DllSparring_000150D4_Arg *arg) {
    Unk_DllSparring_000150D4_Res *res = arg->m_res;
    switch (self->m_state) {
    case 0: {
        Vec3 pos;
        self->GetPosition(5, &pos);
        sub_DllSparring_0000D9CC(res->m_tbl, 3, 0);
        Unk_DllSparring_000150D4_Obj *obj = sub_DllSparring_0000AF50(res->m_tbl, 3, 0);
        sub_DllSparring_0000D690(obj, &pos, res->m_8, 0x68, 0, -1, 0);
        f32 s = self->m_scale * 1.5f;
        obj->SetScale(Vec3Init(s, s, s));
        self->m_wait = 10;
        self->m_state++;
    }
    case 1:
        if (--self->m_wait > 0) {
            break;
        }
        self->SetVisible(1);
        self->m_state++;
    case 2: {
        const f32 zero = 0.0f;
        const f32 one = 1.0f;
        f32 s = Lerp(zero, self->m_scale, self->m_rate = Clamp01Max(self->m_rate += one));
        self->SetScale(Vec3Init(s, s, s));
        if (self->m_rate >= 1.0f) {
            self->m_done = 1;
        }
        break;
    }
    }
    return 0;
}
