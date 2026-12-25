//@flags: fpreg
//! DllLangSelect:0x00001418 sub_DllLangSelect_00001418
#include "types.h"
#include "MathTypes.h"
#include "DllLangSelect/Unk_DllLangSelect_Setup_00001418.h"

extern "C" Unk_DllLangSelect_Made_00001418 *sub_DllLangSelect_000001D8(u32 size, void *heap);
extern "C" s32 sub_DllLangSelect_000002C0(s32 *guard);
extern "C" void sub_DllLangSelect_000002C8(s32 *guard);
extern "C" void sub_DllLangSelect_000002D0(Vec3 *out, Unk_00361EB4 *src, s32 a2, s32 a3);
extern "C" u32 sub_DllLangSelect_000002D8(Unk_00361EB4 *self);
extern "C" Unk_DllLangSelect_Made_00001418 *sub_DllLangSelect_000002E0(Unk_DllLangSelect_Made_00001418 *mem, const Unk_DllLangSelect_Param_00001418 *param);

extern Unk_DllLangSelect_Layout_00001418 data_DllLangSelect_00000000;
extern s32 data_DllLangSelect_00003C2C;

static __forceinline void SetVec(Vec3 &v, f32 x, f32 y, f32 z) {
    v.x = x;
    v.y = y;
    v.z = z;
}

extern "C" void sub_DllLangSelect_00001418(Unk_DllLangSelect_Owner_00001418 *self, Unk_DllLangSelect_Source_00001418 *src) {
    s32* p_data_DllLangSelect_00003C2C32 = &data_DllLangSelect_00003C2C;
    if (!((*p_data_DllLangSelect_00003C2C32) & 1) && sub_DllLangSelect_000002C0(&(*p_data_DllLangSelect_00003C2C32)) != 0) {
        {
            f32 x = 0.0f;
            Vec3 &v = data_DllLangSelect_00000000.m_0.m_0;
            f32 y = -290.0f;
            f32 z = 0.0f;
    v.x = x;
    v.y = y;
    v.z = z;
        }
        data_DllLangSelect_00000000.m_0.m_C = 1.0f;
        data_DllLangSelect_00000000.m_0.m_10 = 1.0f;
        data_DllLangSelect_00000000.m_0.m_14.x = 0.0f;
        data_DllLangSelect_00000000.m_0.m_14.y = 0.0f;
        data_DllLangSelect_00000000.m_0.m_14.z = 0.0f;
        sub_DllLangSelect_000002C8(&(*p_data_DllLangSelect_00003C2C32));
    }
    Unk_DllLangSelect_Param_00001418 param;
    Vec3 pos;
    sub_DllLangSelect_000002D0(&pos, self->m_4, 0, 5);
    param.m_38 = src->m_4;
    param.m_3C = src->m_8;
    param.m_40 = src->m_10;
    param.m_0 = self->m_0;
    param.m_4 = sub_DllLangSelect_000002D8(self->m_4);
    param.m_8 = data_DllLangSelect_00000000;
    param.m_44 = 0x10;
    param.m_2C = pos;
    param.m_48 = 0;
    param.m_50 = 0;
    Unk_DllLangSelect_Made_00001418 *made = sub_DllLangSelect_000001D8(sizeof(Unk_DllLangSelect_Made_00001418), src->m_4);
    if (made != 0) {
        made = sub_DllLangSelect_000002E0(made, &param);
    }
    self->m_14 = made;
    self->m_18 = 0;
}
