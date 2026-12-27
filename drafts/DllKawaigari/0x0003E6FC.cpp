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
    
    
    s32 h7 = 2;
    Unk_Kawaigari3E6FC_Model *model = reinterpret_cast<Unk_Kawaigari3E6FC_Model *>(self->m_4);
    Unk_Kawaigari3E6FC_Model *model_s = model;
    Unk_Kawaigari3E6FC_Node *node = static_cast<Unk_Kawaigari3E6FC_Node *>(self->m_8);
    if (node == 0) {
        return 0;
    }
    s32 h14 = 0;
    Unk_Kawaigari3E6FC_Vec twinVec[2];
    sub_DllKawaigari_0001F510(&twinVec[0], self, h14);
    Unk_Kawaigari3E6FC_Vec * h10 = &twinVec[1];
    sub_DllKawaigari_00000358(data_DllKawaigari_0010CD64.m_4->m_18, h10);
    f32 h3 = twinVec[1].x;
    f32 ex = node->m_30[0][3] - h3;
    f32 h5 = twinVec[0].x;
    f32 h6 = twinVec[1].z;
    f32 ez = node->m_30[h7][3] - h6;
    
    f32 dx = h5 - h3;
    h3 = (twinVec[0].z) - h6;
    f32 h4 = ez * dx;
    s32 h9 = 0;
    f32 h2 = 0.0f;
    bool side = h4 - ex * h3 < h2;
    s32 h13 = 3;
    s32 h12 = 0;
    sub_DllKawaigari_0001EED0(self, &twinVec[0], 0);
    f32 len = side ? -10000.0f : 10000.0f;
    Unk_Kawaigari3E6FC_Vec pos;
    Unk_Kawaigari3E6FC_Model * h1 = model;
    pos.x = h1->m_8c[0][3] + h1->m_8c[0][h9] * len;
    ez = model->m_8c[h7][h13] + len * model->m_8c[h7][0];
    f32 h15 = 5.0f;
    pos.y = model->m_8c[1][h13] + model->m_8c[1][h12] * len;
    pos.z = ez;
    sub_DllKawaigari_00000338(model_s, &pos, h15);
    if (model_s->m_1c <= model_s->m_14) {
        s32 h0 = model_s->m_4a;
        model_s->vf6(h0);
        Unk_Kawaigari3E6FC_Model * h8 = model_s;
        sub_DllKawaigari_000004A8(h8, 1.0f);
    }
    return 1;
}
