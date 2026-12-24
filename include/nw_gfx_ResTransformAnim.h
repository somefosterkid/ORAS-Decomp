// what code.bin 0x004C30C0 (a transform animation member evaluated into a new transform) uses.
// Layout from the game's code; the type and member names are ours.
#ifndef NW_GFX_RESTRANSFORMANIM_H
#define NW_GFX_RESTRANSFORMANIM_H
#include "types.h"
#include "main/Unk_TransformAnim.h"   // Unk_ResTransformAnim
#include "nw_gfx_AnimBlend.h"   // ResTransform, CalculatedTransform
#include "MathTypes.h"

extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);   // out-of-line 3x4 copy
extern "C" s32 sub_main_003031FE(u32 *guard);                       // __cxa_guard_acquire
extern "C" void __cxa_guard_release(u32 *guard);
extern "C" u32 data_0062F878;                                      // guard word of the identity matrix
extern "C" Mtx34 data_006AD54C;                                    // the identity matrix, built at first use

__forceinline const Mtx34 &Unk_Identity006AD54C() {
    if (!(data_0062F878 & 1) && sub_main_003031FE(&data_0062F878) != 0) {
        f32 one = 1.0f;
        data_006AD54C.m[0][0] = one;
        data_006AD54C.m[0][1] = 0.0f;
        data_006AD54C.m[0][2] = 0.0f;
        data_006AD54C.m[0][3] = 0.0f;
        data_006AD54C.m[1][0] = 0.0f;
        data_006AD54C.m[1][1] = one;
        data_006AD54C.m[1][2] = 0.0f;
        data_006AD54C.m[1][3] = 0.0f;
        data_006AD54C.m[2][0] = 0.0f;
        data_006AD54C.m[2][1] = 0.0f;
        data_006AD54C.m[2][2] = one;
        data_006AD54C.m[2][3] = 0.0f;
        __cxa_guard_release(&data_0062F878);
    }
    return data_006AD54C;
}

namespace nw { namespace gfx {

// the resource handle: one pointer to the data (main/Unk_TransformAnim.h), passed by address
struct Unk_ResTransformAnimRef {
    Unk_ResTransformAnim *m_Ptr;
};

// the transform the evaluator builds in the caller's buffer: identity, unit scale
struct Unk_NewTransform : public CalculatedTransform {
    Unk_NewTransform() {
        sub_main_001452B4(&m_Matrix, &Unk_Identity006AD54C());
        m_Scale.x = 1.0f;
        m_Scale.y = 1.0f;
        m_Scale.z = 1.0f;
        m_Flags.bits = 0x801;
    }
};

} }  // namespace nw::gfx
#endif
