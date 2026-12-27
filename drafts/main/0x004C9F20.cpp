//@flags: fpreg
//! 0x004C9F20 sub_main_004C9F20
#include "types.h"
#include "main/Unk_main_004C9F20.h"

inline void Put5(PicaWord *&cur, const PicaUniform &u, const Vec3 &v, f32 w) {
    PicaPutVertexVec4(cur, u, v.x, v.y, v.z, w);
}
inline Vec3 Pos(const Unk_main_004C9F20_Record &r) {
    return r.m_1c;
}
inline Vec3 Dir(const Unk_main_004C9F20_Record &r) {
    if (r.m_Type == 5) {
        return r.m_50;
    }
    return r.m_1c;
}
extern "C" void sub_main_004C9F20(Unk_main_004C9F20 *self, PicaWord *&cur, const PicaUniform &loop,
               const PicaUniform &records, const PicaUniform &first, const PicaUniform &second,
               const PicaUniform &third) {
    Unk_main_004C9F20 *self_c = self;
    if (self_c->m_Count == 0) {
        return;
    }
    Unk_main_004C9F20 * self_in = self_c;
    if (self_in->m_UseShared) {
        PicaPutVertexVec4(cur, first, self_in->m_3b0, self_in->m_3b4);
        PicaPutVertexVec4(cur, second, self_in->m_3c0, self_in->m_3cc);
        PicaPutVertexVec4(cur, third, self_in->m_3d0, self_in->m_3d4);
    }
    PicaPutVertexLoop(cur, loop, self_in->m_Count - 1, 0, 1);
    PicaUniform reg = records;
    reg.m_Start += 0x3b;
    reg.m_End += 0x3b;
    for (s32 i = 0; i < self_in->m_Count; i++) {
        Unk_main_004C9F20_Record r = self_in->m_Records[i];
        f32 k = 0.0f;
        f32 k_in = k;
        f32 k_2 = 0.0f;
        PicaPutVertexVec4(cur, reg, r.m_68, k_in, k_2);
        reg.m_Start--;
        reg.m_End--;
        f32 h0 = (r.m_Flags & 2) ? 1.0f : 0.0f;
        PicaPutVertexVec4(cur, reg, r.m_5c, r.m_64, h0);
        reg.m_Start--;
        reg.m_End--;
        Put5(cur, reg, Pos(r), r.m_Type != 6 ? 0.0f : 1.0f);
        reg.m_Start--;
        reg.m_End--;
        Put5(cur, reg, Dir(r), r.m_Type == 5 ? 0.0f : 1.0f);
        reg.m_Start--;
        reg.m_End--;
        PicaPutVertexVec4(cur, reg, r.m_40);
        reg.m_Start--;
        reg.m_End--;
        PicaPutVertexVec4(cur, reg, r.m_30);
        reg.m_Start--;
        reg.m_End--;
    }
}
