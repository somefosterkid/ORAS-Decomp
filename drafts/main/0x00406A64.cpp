//@flags: fpreg
//! 0x00406A64 sub_main_00406A64
#include "types.h"
#include "main/Unk_sub_main_00406A64.h"

extern "C" u32 sub_main_0048AF80(u32 n);
extern "C" u32 sub_main_0048AFBC(void);
extern "C" const Vec3 data_00672DA0;

static __forceinline f32 RandF() {
    return (f32)sub_main_0048AF80(0xFFFF) * (1.0f / 65535.0f);
}
static __forceinline void SetBoth(Vec3 &a, Vec3 &b, const Vec3 &v) {
    f32 x = v.x;
    f32 y = v.y;
    f32 z = v.z;
    b.x = x;
    a.x = x;
    b.y = y;
    b.z = z;
    a.y = y;
    a.z = z;
}

extern "C" void sub_main_00406A64(Unk_sub_main_00406A64 *self, s32 arg1, s32 arg2,
                                  const Unk_sub_main_00406A64_Param *param, Unk_main_Heap *heap) {
    s32 a = arg1;
    self->m_0 = param;
    switch (param->m_0) {
    case 0:
        self->m_4.Init(1, heap);
        break;
    case 1:
        self->m_4.Init(arg1 * arg2, heap);
        break;
    case 2:
        self->m_4.Init(a, heap);
        break;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    f32 low = self->m_0->m_4 - 0.5f * self->m_0->m_8;
    for (s32 i = 0; i < self->m_4.m_4; i++) {
        Unk_sub_main_00406A64_Elem &first = self->m_4.At(i); f32 rnd = RandF(); f32 r = low; r += rnd * self->m_0->m_8; first.m_0 = r;
        Unk_sub_main_00406A64_Elem &elem = self->m_4.At(i); f32 rate = RandF(); bool flag = sub_main_0048AFBC() > 0x7FFFFFFF; elem.m_4 = rate; elem.m_8 = flag;
    }
    SetBoth(self->m_10, self->m_1c, data_00672DA0);
}
