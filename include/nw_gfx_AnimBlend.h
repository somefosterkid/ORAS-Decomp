// nw::gfx animation blending as code.bin 0x004B8640 reads it. The layouts come from the game's code; the type and
// member names are ours.
#ifndef NW_GFX_ANIMBLEND_H
#define NW_GFX_ANIMBLEND_H
#include "types.h"
#include "MathTypes.h"
#include "Unk_BitFlag.h"
#include "nw_gfx_SceneObject.h"
#include "Unk_main_vtable_005DB46C.h"
#include "Unk_main_vtable_005DC898.h"
#include "proto/sub_001452B4.h"

// the guard of a function-local static and the 3x4 identity it protects
extern u32 data_0062F878;
extern Mtx34 data_006AD54C;
extern "C" s32 sub_003031FE(...);

// the type info object of the transform evaluators
extern const nw::ut::RuntimeTypeInfo data_0062B140;

namespace nw { namespace gfx {

// the local transform an evaluator produces (0x40 bytes: matrix, scale, flags)
struct CalculatedTransform {
    Mtx34 m_Matrix;       // +0x00
    Vec3 m_Scale;         // +0x30
    Unk_BitFlag m_Flags;  // +0x3c
};

// a member's value as the model resource holds it
struct ResTransform {
    Vec3 m_Scale;      // +0x00
    Vec3 m_Rotate;     // +0x0c, radians
    Vec3 m_Translate;  // +0x18
};

// how one kind of member value is blended
class AnimBlendOperation {
public:
    virtual ~AnimBlendOperation();                                                       // slots 0,1
    virtual bool Blend(void *target, void *context, const void *source, const void *weight);  // slot 2 (weight: f32 or Vec3)
    virtual bool PostBlend(void *target, void *context);                                 // slot 3
    virtual void vf4();                                                                  // slot 4
    virtual void SetValue(void *target, const void *source);                             // slot 5
    virtual void SetOriginalValue(void *target, const void *value);                       // slot 6
    u8 m_4;
    bool m_HasPostBlend;  // +0x05
};

// room for the result of any member: the head and the largest value behind it
struct AnimResultBuffer {
    Unk_main_vtable_005DC898 m_Result;
    u8 m_Value[sizeof(CalculatedTransform)];
};

class TransformAnimEvaluator : public Unk_main_vtable_005DB46C {
public:
    static const ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B140; }
    u8 m_20[0x5b - 0x20];
    bool m_IsIgnoreScale;      // +0x5b
    bool m_IsIgnoreRotate;     // +0x5c
    bool m_IsIgnoreTranslate;  // +0x5d
};

}  // namespace gfx
}  // namespace nw

#endif
