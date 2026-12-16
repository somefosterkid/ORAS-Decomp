#ifndef HOIST_H3DMODEL_H
#define HOIST_H3DMODEL_H

#include "types.h"

#include "Vec3.h"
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
    u8 m_pad100[0x30];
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
};
}
}
}

#endif
