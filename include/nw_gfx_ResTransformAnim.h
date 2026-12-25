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

// the kinds of member animation (m_Type; code.bin 0x004C2D88 switches over them)
enum ResMemberAnimType {
    MEMBER_ANIM_FLOAT = 0,
    MEMBER_ANIM_INT = 1,
    MEMBER_ANIM_BOOL = 2,
    MEMBER_ANIM_VECTOR2 = 3,
    MEMBER_ANIM_VECTOR3 = 4,
    MEMBER_ANIM_TRANSFORM = 5,
    MEMBER_ANIM_RGBA_COLOR = 6,
    MEMBER_ANIM_TEXTURE = 7
};

// a curve slot of an integer animation: the constant value or a self-relative offset to the curve
union ResIntCurveSlot {
    s32 m_Value;
    s32 m_Offset;
};

// the animation of one member: the kind and up to four curves behind the common head. m_Flags: one bit per curve = it is a
// constant, then one bit per curve = there is none
struct ResMemberCurves {
    u32 m_Flags;     // +0x00
    s32 m_04;
    s32 m_Type;      // +0x08: ResMemberAnimType
    union {
        Unk_AnimCurveSlot m_Curves[4];   // +0x0c: float, vector, colour
        ResIntCurveSlot m_IntCurve;      // +0x0c: integer
        s32 m_BoolCurveOffset;           // +0x0c: bool (the constant is bit 1 of m_Flags)
        struct {
            Unk_AnimCurveSlot m_IndexCurve;   // +0x0c: which texture
            s32 m_TextureCount;               // +0x10
            s32 m_TexturesOffset;             // +0x14: to a table of self-relative offsets
        } m_Texture;
    };
};

// the handle to it: one pointer, passed by address
struct ResMemberCurvesRef {
    const ResMemberCurves *m_Ptr;
};

// the transform the evaluator builds in the caller's buffer: identity, unit scale
struct Unk_NewTransform : public CalculatedTransform {
    Unk_NewTransform() {
        sub_main_001452B4(&m_Matrix, &Unk_Identity006AD54C());
        m_Scale.x = 1.0f;
        m_Scale.y = 1.0f;
        m_Scale.z = 1.0f;
        Unk_BitFlag flags;
        flags.bits = 0x801;
        m_Flags = flags;
    }
};

} }  // namespace nw::gfx
#endif
