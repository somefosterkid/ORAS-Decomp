// PICA200 command words for the shader uniforms. Names are guesses.
#ifndef MAIN_PICAUNIFORM_H
#define MAIN_PICAUNIFORM_H

#include "types.h"
#include "MathTypes.h"

// one word of the GPU command buffer
union PicaWord {
    u32 m_U32;
    f32 m_F32;
};

// the register range a shader symbol is bound to
struct PicaUniform {
    u8 m_00;
    u8 m_01;
    u8 m_Start;
    u8 m_End;
};

// vertex shader float uniform: register index (f32 mode), header, then w, z, y, x
inline void PicaPutVertexVec4(PicaWord *&cur, const PicaUniform &u, f32 x, f32 y, f32 z, f32 w) {
    PicaWord *p = cur;
    (p++)->m_U32 = u.m_Start | 0x80000000;
    (p++)->m_U32 = 0x804f02c0;
    (p++)->m_F32 = w;
    (p++)->m_F32 = z;
    (p++)->m_F32 = y;
    (p++)->m_F32 = x;
    cur = p;
}

inline void PicaPutVertexVec4(PicaWord *&cur, const PicaUniform &u, u32 x, Vec3 yzw) {
    PicaWord *p = cur;
    (p++)->m_U32 = u.m_Start | 0x80000000;
    (p++)->m_U32 = 0x804f02c0;
    (p++)->m_F32 = yzw.z;
    (p++)->m_F32 = yzw.y;
    (p++)->m_F32 = yzw.x;
    (p++)->m_U32 = x;
    cur = p;
}

inline void PicaPutVertexVec4(PicaWord *&cur, const PicaUniform &u, Vec3 xyz, u32 w) {
    PicaWord *p = cur;
    (p++)->m_U32 = u.m_Start | 0x80000000;
    (p++)->m_U32 = 0x804f02c0;
    (p++)->m_U32 = w;
    (p++)->m_F32 = xyz.z;
    (p++)->m_F32 = xyz.y;
    (p++)->m_F32 = xyz.x;
    cur = p;
}

inline void PicaPutVertexVec4(PicaWord *&cur, const PicaUniform &u, Vec3 xyz, f32 w) {
    PicaPutVertexVec4(cur, u, xyz.x, xyz.y, xyz.z, w);
}

inline void PicaPutVertexVec4(PicaWord *&cur, const PicaUniform &u, const nw::lyt::Vec2 &xy, f32 z, f32 w) {
    PicaPutVertexVec4(cur, u, xy.x, xy.y, z, w);
}

inline void PicaPutVertexVec4(PicaWord *&cur, const PicaUniform &u, const Vec4 &v) {
    PicaWord *p = cur;
    (p++)->m_U32 = u.m_Start | 0x80000000;
    (p++)->m_U32 = 0x804f02c0;
    (p++)->m_F32 = v.w;
    (p++)->m_F32 = v.z;
    (p++)->m_F32 = v.y;
    (p++)->m_F32 = v.x;
    cur = p;
}

// vertex shader integer uniform (a loop counter: count - 1, start, step)
inline void PicaPutVertexLoop(PicaWord *&cur, const PicaUniform &u, u8 count, u8 start, u8 step) {
    PicaWord *p = cur;
    u32 data = count | (start << 8) | (step << 16);
    u32 header = (u.m_Start + 0x2b1) | 0xf0000;
    (p++)->m_U32 = data;
    (p++)->m_U32 = header;
    cur = p;
}

#endif
