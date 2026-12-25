#ifndef HOIST_H3DMODEL_H
#define HOIST_H3DMODEL_H

#include "types.h"

#include "Vec3.h"
#include "MathTypes.h"
struct H3dMaterialState;

// +0x30 of this block: the data whose +4 is the table sub_main_004B9FBC searches (names are guesses)
struct Unk_H3dAnim_Block {
    u32 m_0;
    u32 m_4[1];  // the name dictionary
};
struct Unk_H3dAnim_Data {
    u8 m_0[0x30];
    Unk_H3dAnim_Block *m_30;
};
struct Unk_H3dAnim_Res {
    u8 m_0[0x40];
    Unk_H3dAnim_Data *m_40;
};
// the fifth argument of slot 4: two words the game passes by value on the stack (index, then the float)
struct Unk_H3dAnim_Play {
    s32 m_Index;
    f32 m_Value;
};

namespace gfl {
namespace grp {
namespace g3d {
struct H3dModel {
    // vtable 005E118C and siblings; slot 3 is code.bin 0x0039A284 (sub_main_0039A284), which calls slot 4
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    //softfp-evidence: 0x0039A284 loads the float it passes to slot 4 from the caller stack (vldr s16, [sp, #0x34])
    virtual __softfp void vf4(s32 a, s32 b, Unk_H3dAnim_Res *res, Unk_H3dAnim_Play play);

    u8 m_pad4[0x68];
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
