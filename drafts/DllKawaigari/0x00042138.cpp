//@flags: fpregNoai
//! DllKawaigari:0x00042138 sub_DllKawaigari_00042138
#include "types.h"
#include "Vec3.h"
#include "DllKawaigari/Unk_DllKawaigari_this_00042138.h"

extern "C" void *sub_DllKawaigari_00000290(u32 size, void *heap);
extern "C" Unk_DllKawaigari_Obj1D4 *sub_DllKawaigari_00000D00(void *mem);
extern "C" void sub_DllKawaigari_00000D08(Unk_DllKawaigari_Obj1D4 *obj, s32 index, const Unk_DllKawaigari_Float8 *param, const Vec3 *vecs);
extern "C" Unk_DllKawaigari_Data_000E0D58 data_DllKawaigari_000E0D58;

static __forceinline Unk_DllKawaigari_Obj1D4 *Create(void *heap)
{
    void *mem = sub_DllKawaigari_00000290(sizeof(Unk_DllKawaigari_Obj1D4), heap);
    Unk_DllKawaigari_Obj1D4 *obj = static_cast<Unk_DllKawaigari_Obj1D4 *>(mem);
    if (obj) {
        obj = sub_DllKawaigari_00000D00(obj);
    }
    return obj;
}

static __forceinline void CopyPair(Unk_DllKawaigari_Float8 *dst, const Unk_DllKawaigari_Float8 &a, const Unk_DllKawaigari_Float8 &b)
{
    dst[0] = a;
    dst[1] = b;
}

extern "C" void sub_DllKawaigari_00042138(Unk_DllKawaigari_this_00042138 *self)
{
    Vec3 vecs[3][3];
    Unk_DllKawaigari_Float8 param[2];
    CopyPair(param, data_DllKawaigari_000E0D58.m_318[0], data_DllKawaigari_000E0D58.m_318[1]);
    vecs[0][0].Set(0.0f, 0.0f, 1.0f);
    vecs[0][1].Set(0.0f, 1.0f, 0.0f);
    vecs[0][2].Set(0.0f, 0.0f, 0.0f);
    vecs[1][0].Set(10.0f, 0.0f, 1.0f);
    vecs[1][1].Set(0.0f, 1.0f, 0.0f);
    vecs[1][2].Set(10.0f, 0.0f, 0.0f);
    vecs[2][0].Set(0.0f, -290.0f, 1.0f);
    vecs[2][1].Set(0.0f, 1.0f, 0.0f);
    vecs[2][2].Set(0.0f, -290.0f, 0.0f);
    self->m_30 = Create(self->m_10);
    sub_DllKawaigari_00000D08(self->m_30, 0, &param[0], vecs[0]);
    sub_DllKawaigari_00000D08(self->m_30, 1, &param[0], vecs[1]);
    self->m_34 = Create(self->m_10);
    sub_DllKawaigari_00000D08(self->m_34, 0, &param[1], vecs[2]);
    sub_DllKawaigari_00000D08(self->m_34, 1, &param[1], vecs[2]);
}
