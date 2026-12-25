//! 0x0048CEC8 sub_main_0048CEC8
#include "types.h"
#include "main/Unk_sub_main_0048CEC8.h"

extern "C" __softfp void sub_main_0048C7F0(Unk_sub_main_0048CEC8_Obj0 *obj, Unk_sub_main_0048CEC8_Pair res, s32 a, f32 b);
extern "C" __softfp void sub_main_0048BAD8(Unk_sub_main_0048CEC8_Obj1 *obj, Unk_sub_main_0048CEC8_Triple res, f32 a);

extern "C" void sub_main_0048CEC8(Unk_sub_main_0048CEC8_Arg0 *self, const Unk_sub_main_0048CEC8_Arg1 *param) {
        s32 a;
        f32 b;
        Unk_main_Heap *heap;
        Unk_sub_main_0048CEC8_Obj0 *obj0;
        Unk_sub_main_0048CEC8_Obj1 *obj1;
    if (self->m_40 != 0) {
        if (param != 0) {
            self->m_28 = *param;
        }
        a = self->m_74;
        b = self->m_7c;
        heap = self->m_48.m_0->m_4;
        obj0 = new (heap) Unk_sub_main_0048CEC8_Obj0;
        self->m_4 = obj0;
        sub_main_0048C7F0(obj0, self->m_48, a, self->m_28.m_14);
        obj1 = new (heap) Unk_sub_main_0048CEC8_Obj1;
        self->m_8 = obj1;
        sub_main_0048BAD8(obj1, self->m_48, b);
    }
}
