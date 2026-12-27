//@flags: fpreg
//! DllField:0x00093930 sub_DllField_00093930
#include "types.h"
#include "DllField/Unk_DllField_sub_00093930.h"

extern "C" void *sub_DllField_00000360(void *a0);
extern "C" void *sub_DllField_00000F40(void *heap, s32 idx);
extern "C" s32 sub_DllField_000047E8(void *heap, void *obj);
extern "C" Unk_DllField_Font_00093930 *sub_DllField_000047F0(void);
extern "C" void sub_DllField_000047F8(s32 x, s32 y, s32 w, s32 h);
extern "C" void sub_DllField_00004800(void *obj);
extern "C" f32 sub_DllField_00004808(s32 a0);
extern "C" void sub_DllField_00004810(f32 x, f32 y);
extern "C" __softfp void sub_DllField_00004818(s32 x, s32 y, const void *text, Unk_DllField_DrawParam_00093930 *param, f32 height);
extern "C" void sub_DllField_00004820(void);
extern "C" void sub_DllField_00004828(void);

extern f32 data_0058BA28;
extern f32 data_0058BA2C;

static __forceinline Unk_DllField_Vec2_00093930 Sub(const Unk_DllField_Vec2_00093930 &a, const Unk_DllField_Vec2_00093930 &b) {
    Unk_DllField_Vec2_00093930 t(a);
    return Unk_DllField_Vec2_00093930(t.x - b.x, t.y - b.y);
}

//! DllField:0x00093930 sub_DllField_00093930
extern "C" void sub_DllField_00093930(Unk_DllField_this_00093930 *self, Unk_DllField_Item_00093930 *item) {
    f32 h6;
    if (item->m_28 != 0 && item->m_0 != 0) {
        void *heap = sub_DllField_00000360(self->m_84);
        void * h7 = heap;
        void *obj = sub_DllField_00000F40(h7, 1);
        Unk_DllField_Item_00093930 * h5 = item;
        if (sub_DllField_000047E8(h7, obj)) {
            f32 fontHeight = sub_DllField_000047F0()->m_4;
            Unk_DllField_Item_00093930 * h10 = item;
            f32 h8 = h10->m_min.y;
            Unk_DllField_Vec2_00093930 size = Sub(item->m_max, item->m_min);
            f32 h11 = size.x;
            s32 arg1_0 = (s32)item->m_min.x;
            s32 arg1_3 = (s32)size.y;
            s32 arg2_0 = arg1_0;
            s32 arg2_1 = (s32)h8;
            s32 h13 = arg2_1;
            s32 arg3_3 = arg1_3;
            sub_DllField_000047F8(arg2_0, h13, (s32)h11, arg3_3);
            sub_DllField_00004800(obj);
            f32 baseX = sub_DllField_00004808(-1) * data_0058BA28;
            f32 baseY = sub_DllField_00004808(-1) * data_0058BA2C;
            f32 height = item->m_max.y - item->m_min.y;
            f32 h3 = 0.5f;
            f32 height_in1 = height;
            f32 h2 = height - height_in1 * h5->m_18;
            h3 = h3;
            f32 offset = (h2) * h3;
            f32 h12 = item->m_18;
            baseX = baseX;
            h6 = baseX;
            sub_DllField_00004810(item->m_14 * h6, h12 * baseY);
            Unk_DllField_DrawParam_00093930 param;
            f32 h1 = 1.0f;
            f32 h14 = 0.0f;
            f32 h9 = 0.0f;
            param.m_0.x = h14;
            param.m_0.y = h9;
            f32 h0 = h14;
            param.m_8.Set(h0, h1);
            h14 = offset;
            sub_DllField_00004818((s32)(item->m_min.x - (f32)item->m_20 * item->m_14), (s32)(item->m_min.y - h14), item->m_0, &param, fontHeight);
            sub_DllField_00004820();
            sub_DllField_00004828();
        }
    }
}
