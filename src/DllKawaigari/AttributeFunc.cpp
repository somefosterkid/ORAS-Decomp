#include "DllKawaigari/AttributeFunc.h"

extern "C" {
void sub_DllKawaigari_00000310(void *p);
void *sub_DllKawaigari_00000490(u32 size, Unk_main_Heap *heap);
void sub_DllKawaigari_000004A0(const char *fmt, ...);
s32 sub_DllKawaigari_0001175C();
s32 sub_DllKawaigari_00013944();
s32 sub_DllKawaigari_00013740(void *work, const PfidImage *image, const PfidPoint *eye, s16 *a, s16 *b);
}

static inline void SetEyes(PfidPoint *p, s16 x0, s16 y0, s16 y1, s16 x1)
{
    if (p == 0) {
        return;
    }
    p[1].x = x0;
    p[1].y = y0;
    p[0].x = x1;
    p[0].y = y1;
}

//! DllKawaigari:0x0003842C BlinkFunc::Exec
s32 BlinkFunc::Exec(const AttributeInput *input, const PfidParam *param)
{
    s32 ret = 0;
    if (param->blink == 0) {
        return 0;
    }
    PfidImage image;
    image.data = input->image.data;
    image.width = input->image.width;
    image.height = input->image.height;
    PfidPoint eye[2];
    SetEyes(eye, input->face.eye[0].x, input->face.eye[0].y, input->face.eye[1].y, input->face.eye[1].x);
    s32 err = sub_DllKawaigari_00013740(m_4, &image, eye, &m_8, &m_a);
    if (err != 0) {
        sub_DllKawaigari_000004A0("[ERROR] blink::GetBlink Error(%d)\n", err);
        return -1;
    }
    return ret;
}

//! DllKawaigari:0x000384E4 BlinkFunc::Release
s32 BlinkFunc::Release()
{
    if (m_4 != 0) {
        sub_DllKawaigari_00000310(m_4);
        m_4 = 0;
    }
    return 0;
}

//! DllKawaigari:0x0003850C BlinkFunc::Init
s32 BlinkFunc::Init()
{
    s32 size = sub_DllKawaigari_0001175C();
    if (size < 0) {
        sub_DllKawaigari_000004A0("[Error] blink::WorkSize = %d\n", size);
        return -1;
    }
    m_4 = sub_DllKawaigari_00000490(size, m_c);
    if (m_4 == 0) {
        sub_DllKawaigari_000004A0("[Error] Allocate Error\n");
        return -1;
    }
    return 0;
}

//! DllKawaigari:0x000385B0 _ZN9BlinkFuncD1Ev
//! DllKawaigari:0x00038590 _ZN9BlinkFuncD0Ev
BlinkFunc::~BlinkFunc()
{
    m_4 = 0;
    m_8 = 0;
    m_a = 0;
}

//! DllKawaigari:0x00038E74 SmileFunc::Release
s32 SmileFunc::Release()
{
    if (m_4 != 0) {
        sub_DllKawaigari_00000310(m_4);
        m_4 = 0;
    }
    return 0;
}

//! DllKawaigari:0x00038E9C SmileFunc::Init
s32 SmileFunc::Init()
{
    s32 size = sub_DllKawaigari_00013944();
    if (size < 0) {
        sub_DllKawaigari_000004A0("[Error] Smile::WorkSize = %d\n", size);
        return -1;
    }
    m_4 = sub_DllKawaigari_00000490(size, m_c);
    if (m_4 == 0) {
        sub_DllKawaigari_000004A0("[Error] Allocate Error\n");
        return -1;
    }
    return 0;
}

//! DllKawaigari:0x00038F3C _ZN9SmileFuncD1Ev
//! DllKawaigari:0x00038F20 _ZN9SmileFuncD0Ev
SmileFunc::~SmileFunc()
{
    m_4 = 0;
    m_8 = 0;
}
