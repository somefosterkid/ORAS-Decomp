#ifndef HOIST_H3DMODEL_H
#define HOIST_H3DMODEL_H

#include "types.h"

#include "Vec3.h"
#include "MathTypes.h"
struct H3dMaterialState;

namespace gfl {
namespace grp {
namespace g3d {
struct H3dModel {
    u8 m_pad0[0x6C];
    H3dMaterialState* m_mats;    // +0x6C
    u8 m_pad70[8];
    u8* m_meshVisible;           // +0x78
    u8 m_pad7C[0x68];
    u32 m_dirtyFlags;            // +0xE4
    Vec3 m_posE8;                // +0xE8..+0xF3
    Vec3 m_translate;            // +0xF4..+0xFF
    Mtx34 m_rotate;              // +0x100..+0x12F
    Vec3 m_scale;                // +0x130..+0x13B
    void* m_animMgr;             // +0x13C

    void SetTranslate(const Vec3* v);
    void SetScale(const Vec3* v);
    void UpdateAnim();
    void SetMatFieldDE(u32 matIdx, u8 val);
    void SetMeshVisible(u32 meshIdx, u8 visible);
    void SetMatFieldDD(u32 matIdx, u8 val);
    void SetMatFieldDF(u32 matIdx, u8 val);
    void SetMatField114(u32 matIdx, u8 val);
    void SetMatFieldE1(u32 matIdx, u8 val);
    void SetMatFieldE3(u32 matIdx, u8 val);
    u8 GetTevCombineRgb(u32 matIdx, u32 stageIdx) const;
    u8 GetTevField07(u32 matIdx, u32 stageIdx) const;
    void SetMatFieldE2(u32 matIdx, u8 val);
    u8 GetTevCombineAlpha(u32 matIdx, u32 stageIdx) const;
    void SetPosE8(const Vec3* v);
    // the rotation of a 3x4 matrix (the translation column is zero)
    void SetRotate(const Mtx34& m) {
        m_rotate.m[0][0] = m.m[0][0];
        m_rotate.m[0][1] = m.m[0][1];
        m_rotate.m[0][2] = m.m[0][2];
        m_rotate.m[0][3] = 0.0f;
        m_rotate.m[1][0] = m.m[1][0];
        m_rotate.m[1][1] = m.m[1][1];
        m_rotate.m[1][2] = m.m[1][2];
        m_rotate.m[1][3] = 0.0f;
        m_rotate.m[2][0] = m.m[2][0];
        m_rotate.m[2][1] = m.m[2][1];
        m_rotate.m[2][2] = m.m[2][2];
        m_rotate.m[2][3] = 0.0f;
        m_dirtyFlags &= ~4;
    }
};
}
}
}

#endif
