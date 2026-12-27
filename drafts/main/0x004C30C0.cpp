//@flags: fpreg
//! 0x004C30C0 sub_main_004C30C0
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include <new>
#define NW_MATH_INLINE __forceinline
#include "NwMath.h"
#include "nw_gfx_ResTransformAnim.h"
#include "nw_gfx_ResPtr.h"

extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);
extern "C" f32 sub_main_003373B8(const void *curve, f32 frame);
extern "C" void sub_main_003033FC(nw::gfx::CalculatedTransform *transform);
extern "C" void sub_main_00303314(nw::gfx::CalculatedTransform *transform);
extern "C" void sub_main_003035F4(nw::gfx::CalculatedTransform *transform);

namespace {

using namespace nw::math;

__forceinline f32 Evaluate(const nw::gfx::Unk_ResTransformAnimRef *anim, u32 constantBit,
                           Unk_AnimCurveSlot (Unk_ResTransformAnim::*channel)[3], s32 axis, f32 frame)
{
    const Unk_ResTransformAnim *data = anim->m_Ptr;
    if (data->flags & constantBit) {
        return (data->*channel)[axis].value;
    }
    return sub_main_003373B8(nw::gfx::ResOffsetHandle<const u8>(&(data->*channel)[axis].offset).m_Data, frame);
}

__forceinline void SetScale(nw::gfx::CalculatedTransform *transform, f32 x, f32 y, f32 z)
{
    transform->m_Scale.x = x;
    transform->m_Scale.y = y;
    transform->m_Scale.z = z;
}
__forceinline void SetVector(Vec3 *pOut, const f32 &x, const f32 &y, const f32 &z)
{
    pOut->x = x;
    pOut->y = y;
    pOut->z = z;
}
__forceinline void SetTranslate(nw::gfx::CalculatedTransform *transform, f32 x, f32 y, f32 z)
{
    transform->m_Matrix.m[0][3] = x;
    transform->m_Matrix.m[1][3] = y;
    transform->m_Matrix.m[2][3] = z;
}
__forceinline void SetTranslateRef(nw::gfx::CalculatedTransform *transform, const f32 &x, const f32 &y, const f32 &z)
{
    transform->m_Matrix.m[0][3] = x;
    transform->m_Matrix.m[1][3] = y;
    transform->m_Matrix.m[2][3] = z;
}

__forceinline void Rotate(nw::gfx::CalculatedTransform *transform, f32 x, f32 y, f32 z)
{
    nw::math::MTX34RotXYZRadNoTransCopy(&transform->m_Matrix, x, y, z);
}
__forceinline void RotateRef(nw::gfx::CalculatedTransform *transform, const f32 &x, const f32 &y, const f32 &z)
{
    nw::math::MTX34RotXYZRadNoTransCopy(&transform->m_Matrix, x, y, z);
}

__forceinline void UpdateScaleFlags(nw::gfx::CalculatedTransform *transform)
{
    if (!nw::ut::CheckFlag<u32>(transform->m_Flags.bits, 8)) {
        transform->m_Flags.bits &= ~0x600;
        const Vec3 &scale = transform->m_Scale;
        if (scale.x == scale.y && scale.x == scale.z) {
            transform->m_Flags.bits |= 0x400;
            if (scale.x == 1.0f) {
                transform->m_Flags.bits |= 0x200;
            }
        }
    }
}

__forceinline void EnableFlags(Unk_BitFlag *flags, u32 bits)
{
    Unk_BitFlag value = *flags;
    value.bits |= bits;
    *flags = value;
}

}

extern "C" u32 sub_main_004C30C0(const nw::gfx::Unk_ResTransformAnimRef *anim, void *buffer, u32 ret,
                                 const nw::gfx::ResTransform *original, f32 frame)
{
    f32 tz;
    f32 rz;
    typedef Unk_ResTransformAnim D;
    u32 flags = anim->m_Ptr->flags;
    u32 ret_in_2 = ret;
    f32 sx = (flags & 0x10000) ? original->m_Scale.x : Evaluate(anim, 0x40, &D::scale, 0, frame);
    u32 ret_in = ret_in_2;
    f32 sy = (flags & 0x20000) ? original->m_Scale.y : Evaluate(anim, 0x80, &D::scale, 1, frame);
    f32 sz = (flags & 0x40000) ? original->m_Scale.z : Evaluate(anim, 0x100, &D::scale, 2, frame);
    f32 rx = (flags & 0x80000) ? original->m_Rotate.x : Evaluate(anim, 0x200, &D::rotate, 0, frame);
    f32 ry = (flags & 0x100000) ? original->m_Rotate.y : Evaluate(anim, 0x400, &D::rotate, 1, frame);
    rz = (flags & 0x200000) ? original->m_Rotate.z : Evaluate(anim, 0x800, &D::rotate, 2, frame);
    f32 tx = (flags & 0x800000) ? original->m_Translate.x : Evaluate(anim, 0x2000, &D::translate, 0, frame);
    const nw::gfx::Unk_ResTransformAnimRef * h0 = anim;
    f32 ty = (flags & 0x1000000) ? original->m_Translate.y : Evaluate(h0, 0x4000, &D::translate, 1, frame);
    tz = (flags & 0x2000000) ? original->m_Translate.z : Evaluate(h0, 0x8000, &D::translate, 2, frame);
    nw::gfx::CalculatedTransform *result = new (buffer) nw::gfx::Unk_NewTransform;
    SetVector(&result->m_Scale, sx, sy, sz);
    nw::math::MTX34RotXYZRadNoTransCopy(&result->m_Matrix, rx, ry, rz);
    result->m_Matrix.m[0][3] = tx;
    result->m_Matrix.m[1][3] = ty;
    result->m_Matrix.m[2][3] = tz;
    EnableFlags(&result->m_Flags, 0x800);
    UpdateScaleFlags(result);
    sub_main_003033FC(result);
    sub_main_00303314(result);
    sub_main_003035F4(result);
    return ret_in;
}
