//@flags: fpreg
//! 0x003A2E2C sub_main_003A2E2C
#include "types.h"
#include "main/Unk_ScreenQuad.h"

// the box drawer: each corner goes through a temporary (word loads of the three members, one stm)
static __forceinline void SetPos(Vec3 &dst, const f32 &x, const f32 &y, const f32 &z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    dst.x = r.x;
    dst.y = r.y;
    dst.z = r.z;
}

extern "C" void sub_main_003A2E2C(const Unk_QuadBox *box, const Vec4 *color) {
    Unk_QuadVertex v[4];
    __aeabi_vec_ctor_nocookie_nodtor(v, sub_0017C060, sizeof(Unk_QuadVertex), 4);
    v[0].m_color = *color;
    v[1].m_color = *color;
    v[2].m_color = *color;
    v[3].m_color = *color;
    v[0].m_u = 0.0f;
    v[0].m_v = 1.0f;
    v[1].m_u = 1.0f;
    v[1].m_v = 1.0f;
    v[2].m_u = 0.0f;
    v[2].m_v = 0.0f;
    v[3].m_u = 1.0f;
    v[3].m_v = 0.0f;
    SetPos(v[1].m_pos, box->m_min.x, box->m_max.y, box->m_min.z);
    SetPos(v[0].m_pos, box->m_max.x, box->m_max.y, box->m_min.z);
    SetPos(v[3].m_pos, box->m_min.x, box->m_min.y, box->m_min.z);
    SetPos(v[2].m_pos, box->m_max.x, box->m_min.y, box->m_min.z);
    sub_main_003A378C(v, 4, 1);
    SetPos(v[0].m_pos, box->m_max.x, box->m_max.y, box->m_max.z);
    SetPos(v[1].m_pos, box->m_min.x, box->m_max.y, box->m_max.z);
    SetPos(v[2].m_pos, box->m_max.x, box->m_min.y, box->m_max.z);
    SetPos(v[3].m_pos, box->m_min.x, box->m_min.y, box->m_max.z);
    sub_main_003A378C(v, 4, 1);
    SetPos(v[0].m_pos, box->m_max.x, box->m_max.y, box->m_min.z);
    SetPos(v[1].m_pos, box->m_max.x, box->m_max.y, box->m_max.z);
    SetPos(v[2].m_pos, box->m_max.x, box->m_min.y, box->m_min.z);
    SetPos(v[3].m_pos, box->m_max.x, box->m_min.y, box->m_max.z);
    sub_main_003A378C(v, 4, 1);
    SetPos(v[0].m_pos, box->m_min.x, box->m_max.y, box->m_max.z);
    SetPos(v[1].m_pos, box->m_min.x, box->m_max.y, box->m_min.z);
    SetPos(v[2].m_pos, box->m_min.x, box->m_min.y, box->m_max.z);
    SetPos(v[3].m_pos, box->m_min.x, box->m_min.y, box->m_min.z);
    sub_main_003A378C(v, 4, 1);
    SetPos(v[0].m_pos, box->m_min.x, box->m_max.y, box->m_max.z);
    SetPos(v[1].m_pos, box->m_max.x, box->m_max.y, box->m_max.z);
    SetPos(v[2].m_pos, box->m_min.x, box->m_max.y, box->m_min.z);
    SetPos(v[3].m_pos, box->m_max.x, box->m_max.y, box->m_min.z);
    sub_main_003A378C(v, 4, 1);
    SetPos(v[0].m_pos, box->m_max.x, box->m_min.y, box->m_max.z);
    SetPos(v[1].m_pos, box->m_min.x, box->m_min.y, box->m_max.z);
    SetPos(v[2].m_pos, box->m_max.x, box->m_min.y, box->m_min.z);
    SetPos(v[3].m_pos, box->m_min.x, box->m_min.y, box->m_min.z);
    sub_main_003A378C(v, 4, 1);
}
