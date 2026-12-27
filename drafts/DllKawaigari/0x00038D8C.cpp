//! DllKawaigari:0x00038D8C SmileFunc::Exec
#include "DllKawaigari/AttributeFunc.h"

extern "C" void sub_DllKawaigari_000004A0(const char *fmt, ...);
extern "C" s16 sub_DllKawaigari_00013A98(const SmileInput *input, void *work);

static inline void SetSmileInput(SmileInput *p, const PfidImage *src, s16 right, s16 bottom, s32 left, s16 top, s16 y0, s16 y1, s16 x0, s16 x1)
{
    if (p == 0) {
        return;
    }
    p->image.data = src->data;
    p->image.width = src->width;
    p->eye[0].x = x0;
    p->image.height = src->height;
    p->eye[0].y = y0;
    p->eye[1].x = x1;
    p->eye[1].y = y1;
    p->m_1a = 0;
    p->left = left;
    p->bottom = bottom;
    p->width = right - left;
    p->height = bottom - top;
    p->m_10 = 0;
}

s32 SmileFunc::Exec(const AttributeInput *input, const PfidParam *param)
{
    s32 h5 = 0;
    u8 h1 = param->smile;
    bool h2 = (u8)h1;
    s16 h6 = input->face.right;
    if (h2 == h5) {
        return h5;
    }
    SmileInput in;
    s16 h3 = input->face.eye[h5].y;
    s16 h4 = input->face.eye[1].y;
    SetSmileInput(&in, &input->image, h6, input->face.bottom, input->face.left, input->face.top, h3, h4, input->face.eye[h5].x, input->face.eye[1].x);
    m_8 = sub_DllKawaigari_00013A98(&in, m_4);
    h2 = h5;
    if (m_8 < h2) {
        sub_DllKawaigari_000004A0("...", m_8);
        return -1;
    }
    s32 h0 = h2;
    return (u16)h0;
}
