//@flags: fpreg
//! DllSparring:0x0001450C sub_DllSparring_0001450C
#include "types.h"
#include "NwMath.h"
#include "DllSparring/Unk_DllSparring_DigitView.h"
#include <math.h>
#include "Vec3.h"
#include "DllSparring/Unk_Sparring_0001450C.h"

extern "C" Unk_DllSparring_Model *sub_DllSparring_0000AF50(Tbl *t, s32 a, s32 b);
extern "C" void sub_DllSparring_000007D0(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" s32 sub_DllSparring_0000D9CC(Unk_DllSparring_ModelPool *t, s32 kind, s32 a);
extern "C" void sub_DllSparring_0000D690(Unk_DllSparring_Model *m, const Vec3 *pos, Unk_DllSparring_this_0000A460 *a, s32 b, const Unk_DllSparring_Quat *q, s32 d, s32 e);
extern "C" s32 sub_DllSparring_000006B8(s32 *guard);
extern "C" void sub_DllSparring_000006C0(s32 *guard);
extern "C" void sub_DllSparring_000006B0(Vec3 *out, const Mtx34 *m, const Vec3 *v);

extern const Vec3 data_DllSparring_00000058;
extern Vec3 data_DllSparring_00000000[3];
extern Vec3 data_DllSparring_00000024[3];
extern s32 data_DllSparring_0001E1F8[2];

extern "C" s32 sub_DllSparring_0001450C(Unk_DllSparring_DigitView *self, Unk_DllSparring_SceneRef *ref) {
    Unk_DllSparring_SceneRef *ref_c = ref;
    Unk_SparringOwner *self_t = (Unk_SparringOwner *)self;
    Unk_DllSparring_Scene *scene;
    s32 i;
    u32 want;
    Unk_DllSparring_Model *model;
    scene = ref_c->m_c;
    if (!(data_DllSparring_0001E1F8[1] & 1) && sub_DllSparring_000006B8(&data_DllSparring_0001E1F8[1])) {
        data_DllSparring_00000000[0].Set(0.0f, 2.5f, 0.0f);
        data_DllSparring_00000000[1].Set(2.5f, 0.0f, 0.0f);
        data_DllSparring_00000000[2].Set(-2.5f, 0.0f, 0.0f);
        sub_DllSparring_000006C0(&data_DllSparring_0001E1F8[1]);
    }
    if (!(data_DllSparring_0001E1F8[0] & 1)) {
        if (sub_DllSparring_000006B8(&data_DllSparring_0001E1F8[0])) {
            data_DllSparring_00000024[0].Set(0.0f, -90.0f, -90.0f);
            data_DllSparring_00000024[1].Set(0.0f, -90.0f, 180.0f);
            data_DllSparring_00000024[2].Set(0.0f, -90.0f, 0.0f);
            sub_DllSparring_000006C0(&data_DllSparring_0001E1F8[0]);
        }
    }
    for (i = 0; i < 3; i++) {
        want = self->m_d8 & (1 << i);
        if (want == (self_t->m_DC & ((u32) (1 << i)))) {
            Mtx34 mtx;
            if (want != 0) {
                model = sub_DllSparring_0000AF50(scene->m_4, 3, self->m_e0[i]);
                model->SetRotate(self->GetRotate());
                Vec3 rot = data_DllSparring_00000024[i];
                nw::math::MTX34RotXYZFIdx(&mtx, true, rot.x * (128.0f / 180.0f), rot.y * (128.0f / 180.0f), rot.z * (128.0f / 180.0f));
                Unk_DllSparring_Model * model_in = model;
                sub_DllSparring_000007D0(&mtx, &self->m_60, &mtx);
                model_in->SetMtx(mtx);
            }
        } else if (want != 0) {
            if (scene->m_4->CanAlloc(3)) {
                Unk_DllSparring_Scene * scene_in = scene;
                self->m_e0[i] = sub_DllSparring_0000D9CC(scene_in->m_4, 3, 0);
                model = sub_DllSparring_0000AF50(scene->m_4, 3, self->m_e0[i]);
                sub_DllSparring_0000D690(model, &self->m_10, scene->m_8, 0x60, 0, -1, 0);
                Vec3 scale;
                scale.Set(0.1f, 0.1f, 0.1f);
                model->SetScale(scale);
                model->SetTranslate(data_DllSparring_00000000[i]);
                self->m_dc |= ((u32) (1 << i));
            }
        } else {
            sub_DllSparring_0000AF50(scene->m_4, 3, self->m_e0[i])->m_a4 = 0;
            self->m_dc &= ~((u32) (1 << i));
        }
    }
    Vec3 pos = data_DllSparring_00000058;
    Mtx34 base = self->GetMtx();
    sub_DllSparring_000006B0(&pos, &base, &pos);
    Vec3Ret t = self->GetTranslate();
    pos.x += t.x;
    pos.y += t.y;
    pos.z += t.z;
    self->m_b0->SetTranslate(pos);
    s8 h0_0 = scene->m_dc;
    f32 h0_1 = 0.1f;
    if (h0_0 != 0) {
        Vec3Ret scale = self->m_b0->GetScale();
        if (scale.x < 0.5f) {
            scale.x += 0.1f;
            scale.y += h0_1;
            scale.z += h0_1;
        }
        self->m_b0->SetScale(scale);
    }
    return 0;
}
