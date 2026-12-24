//@flags: fpreg
//! 0x00393E58 sub_main_00393E58
#include "types.h"
#include "Vec3.h"
#include "nw_gfx_CameraBuilder.h"
#include "Unk_main_small_00353EDC.h"
#include "main/Unk_Camera00393E58.h"

struct Unk_main_Heap;

extern s32 data_005A55FC;

extern "C" Unk_Camera00393E58 *sub_main_00393658(Unk_main_Heap *heap, const Vec3 *a, const Vec3 *b, const Vec3 *c, s32 d,
                                                 f32 e, f32 f, f32 g, f32 h);
extern "C" Unk_CameraBuilder *sub_main_00315A9C(Unk_CameraBuilder *builder);
extern "C" Unk_Camera00393E58 *sub_main_003156BC(Unk_CameraBuilder *builder, Unk_main_Heap *heap);
extern "C" void sub_main_00315AD4(Unk_CameraBuilder *builder);

static __forceinline void Halt() {
    for (;;) {
        if (data_006173F0.m_6c != 0) {
            data_006173F0.m_6c(&data_005A55FC);
        }
    }
}

extern "C" void sub_main_00393E58(Unk_Camera00393E58 **out0, Unk_Camera00393E58 **out1, Unk_Camera00393E58 **out2,
                                  Unk_main_Heap *heap, const Vec3 *a, const Vec3 *b, const Vec3 *c, s32 d,
                                  f32 e, f32 f, f32 g, f32 h) {
    Unk_CameraBuilder rec;
    if (out0 == 0) {
        Halt();
    }
    if (out1 == 0) {
        Halt();
    }
    if (out2 == 0) {
        Halt();
    }
    if (heap == 0) {
        Halt();
    }
    Unk_Camera00393E58 *camera = sub_main_00393658(heap, a, b, c, d, e, f, g, h);
    *out0 = camera;
    camera->m_294 = h;
    {
        Unk_CameraBuilder *builder = sub_main_00315A9C(&rec);
        { bool d = true; builder->m_isDynamic = d; }
        { u32 n = 0; builder->m_8 = n; builder->m_4 = n; }
        *out1 = sub_main_003156BC(builder, heap);
        sub_main_00315AD4(&rec);
    }
    if (*out1 == 0) {
        Halt();
    }
    (*out1)->m_294 = h;
    {
        Unk_CameraBuilder *builder = sub_main_00315A9C(&rec);
        { bool d = true; builder->m_isDynamic = d; }
        { u32 n = 0; builder->m_8 = n; builder->m_4 = n; }
        *out2 = sub_main_003156BC(builder, heap);
        sub_main_00315AD4(&rec);
    }
    if (*out2 == 0) {
        Halt();
    }
    (*out2)->m_294 = h;
}
