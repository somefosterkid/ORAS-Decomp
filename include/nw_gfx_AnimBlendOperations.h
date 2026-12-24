// The blend operation of each kind of animated value: one object per kind, built at the first use (g6t3417, from
// code.bin 0x0031B448, which takes the whole function in). The class names behind the vtables are in nw/rtti_names.h;
// the function and enum names are ours.
#ifndef NW_GFX_ANIMBLENDOPERATIONS_H
#define NW_GFX_ANIMBLENDOPERATIONS_H

#include "types.h"
#include "Unk_main_vtable_005DB9B4.h"
#include "Unk_main_vtable_005DBAC4.h"
#include "Unk_main_vtable_005DBB68.h"
#include "Unk_main_vtable_005DBB8C.h"
#include "Unk_main_vtable_005DBBE0.h"
#include "Unk_main_vtable_005DC8A8.h"
#include "Unk_main_vtable_005DC8CC.h"
#include "Unk_main_vtable_005DC8F0.h"
#include "Unk_main_vtable_005DC914.h"
#include "Unk_main_vtable_005DC938.h"
#include "Unk_main_vtable_005DC95C.h"
#include "Unk_main_vtable_005DC990.h"

namespace nw { namespace gfx {

enum AnimBlendOperationType {
    BLEND_OPERATION_BOOL = 0,
    BLEND_OPERATION_INT = 1,
    BLEND_OPERATION_FLOAT = 2,
    BLEND_OPERATION_RGBA_COLOR = 3,
    BLEND_OPERATION_TRANSFORM = 4,
    BLEND_OPERATION_VECTOR2 = 5,
    BLEND_OPERATION_VECTOR3 = 6,
    BLEND_OPERATION_TEXTURE = 7,
    BLEND_OPERATION_TRANSFORM_STANDARD = 8,
    BLEND_OPERATION_TRANSFORM_QUAT = 9,
    BLEND_OPERATION_TRANSFORM_ACC_SCALE = 10,
    BLEND_OPERATION_TRANSFORM_ACC_SCALE_QUAT = 11
};

static inline AnimBlendOperation *GetAnimBlendOperation(s32 type)
{
    static Unk_main_vtable_005DC8CC s_Bool;
    static Unk_main_vtable_005DC8A8 s_Int;
    static Unk_main_vtable_005DC8F0 s_Float;
    static Unk_main_vtable_005DC938 s_Vector2;
    static Unk_main_vtable_005DC95C s_Vector3;
    static Unk_main_vtable_005DC990 s_RgbaColor;
    static Unk_main_vtable_005DC914 s_Texture;
    static Unk_main_vtable_005DBB8C s_TransformStandard;
    static Unk_main_vtable_005DBB68 s_TransformAccScale;
    static Unk_main_vtable_005DBAC4 s_TransformQuat;
    static Unk_main_vtable_005DBBE0 s_TransformAccScaleQuat;
    static Unk_main_vtable_005DB9B4 s_Transform;

    switch (type) {
    case BLEND_OPERATION_BOOL: return &s_Bool;
    case BLEND_OPERATION_INT: return &s_Int;
    case BLEND_OPERATION_FLOAT: return &s_Float;
    case BLEND_OPERATION_VECTOR2: return &s_Vector2;
    case BLEND_OPERATION_VECTOR3: return &s_Vector3;
    case BLEND_OPERATION_RGBA_COLOR: return &s_RgbaColor;
    case BLEND_OPERATION_TEXTURE: return &s_Texture;
    case BLEND_OPERATION_TRANSFORM_STANDARD: return &s_TransformStandard;
    case BLEND_OPERATION_TRANSFORM_ACC_SCALE: return &s_TransformAccScale;
    case BLEND_OPERATION_TRANSFORM_QUAT: return &s_TransformQuat;
    case BLEND_OPERATION_TRANSFORM_ACC_SCALE_QUAT: return &s_TransformAccScaleQuat;
    case BLEND_OPERATION_TRANSFORM: return &s_Transform;
    }
    return 0;
}

} }

#endif
