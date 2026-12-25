//@flags: fpregO2
//! DllKawaigari:0x0003E6FC sub_DllKawaigari_0003E6FC
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E2074.h"
#include "DllKawaigari/Unk_DllKawaigari_0003E6FC.h"

extern "C" Unk_Kawaigari3E6FC_Root data_DllKawaigari_0010CD64;
extern "C" void sub_DllKawaigari_0001F510(Unk_Kawaigari3E6FC_Vec *out, Unk_DllKawaigari_vtable_000E2074 *self, s32 index);
extern "C" void sub_DllKawaigari_00000358(void *obj, Unk_Kawaigari3E6FC_Vec *out);
extern "C" void sub_DllKawaigari_0001EED0(Unk_DllKawaigari_vtable_000E2074 *self, Unk_Kawaigari3E6FC_Vec *pos, s32 index);
extern "C" void sub_DllKawaigari_00000338(Unk_Kawaigari3E6FC_Model *model, Unk_Kawaigari3E6FC_Vec *pos, f32 v);
extern "C" s32 sub_DllKawaigari_000004A8(Unk_Kawaigari3E6FC_Model *model, f32 v);

extern "C" s32 sub_DllKawaigari_0003E6FC(Unk_DllKawaigari_vtable_000E2074 *self) {
    Unk_Kawaigari3E6FC_Model *model = reinterpret_cast<Unk_Kawaigari3E6FC_Model *>(self->m_4);
    Unk_Kawaigari3E6FC_Node *node = static_cast<Unk_Kawaigari3E6FC_Node *>(self->m_8);
    if (node == 0) {
        return 0;
    }
    Unk_Kawaigari3E6FC_Vec target;
    Unk_Kawaigari3E6FC_Vec origin;
    sub_DllKawaigari_0001F510(&target, self, 0);
    sub_DllKawaigari_00000358(data_DllKawaigari_0010CD64.m_4->m_18, &origin);
    f32 ex = node->m_30[0][3] - origin.x;
    f32 ez = node->m_30[2][3] - origin.z;
    f32 dx = target.x - origin.x;
    f32 dz = target.z - origin.z;
    bool side = ez * dx - ex * dz < 0.0f;
    sub_DllKawaigari_0001EED0(self, &target, 0);
    f32 len = side ? -10000.0f : 10000.0f;
    Unk_Kawaigari3E6FC_Vec pos;
    pos.x = model->m_8c[0][3] + model->m_8c[0][0] * len;
    pos.y = model->m_8c[1][3] + model->m_8c[1][0] * len;
    pos.z = model->m_8c[2][3] + model->m_8c[2][0] * len;
    sub_DllKawaigari_00000338(model, &pos, 5.0f);
    if (model->m_1c <= model->m_14) {
        model->vf6(model->m_4a);
        sub_DllKawaigari_000004A8(model, 1.0f);
    }
    return 1;
}
