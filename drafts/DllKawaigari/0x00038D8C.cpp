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
    p->image.height = src->height;
    p->eye[0].x = x0;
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
    if (param->smile == 0) {
        return 0;
    }
    SmileInput in;
    SetSmileInput(&in, &input->image, input->face.right, input->face.bottom, input->face.left, input->face.top, input->face.eye[0].y, input->face.eye[1].y, input->face.eye[0].x, input->face.eye[1].x);
    m_8 = sub_DllKawaigari_00013A98(&in, m_4);
    if (m_8 < 0) {
        sub_DllKawaigari_000004A0("...", m_8);
        return -1;
    }
    return 0;
}
