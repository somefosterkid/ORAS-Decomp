//@flags: fpreg
//! DllBackGround:0x000008F4 _ZN10BackGround10f_000008F4Ev
#include "DllBackGround/BackGround.h"

extern "C" u32 sub_DllBackGround_000001C8(u32 n);
extern "C" void sub_DllBackGround_000001D0(f32 *s, f32 angle, f32 *c);
extern "C" void sub_DllBackGround_000001D8(BGUnit *unit, const Vec3 *pos);
extern "C" void sub_DllBackGround_000001E0(BGUnit *unit, const Vec3 *rot);
extern "C" void sub_DllBackGround_000001E8(BGUnit *unit, const Vec3 *scale);

static __forceinline f32 RandomAngle(const u32 &n) { return (f32)sub_DllBackGround_000001C8(n) * 6.28f * (1.0f / 360.0f); }
static __forceinline f32 RandomF(f32 n) { return (f32)sub_DllBackGround_000001C8((u32)n); }
static __forceinline void AddTo(Vec3 &a, const Vec3 &b) { a.x += b.x; a.y += b.y; a.z += b.z; }
static __forceinline void ScaleTo(Vec3 &out, const Vec3 &a, const f32 &k) { out.x = a.x * k; out.y = a.y * k; out.z = a.z * k; }

void BackGround::f_000008F4() {
    if (++m_160 >= 3) {
        if (m_158[m_15c].m_kind == 0) {
            s32 turn = sub_DllBackGround_000001C8(360);
            u32 far = 100 - sub_DllBackGround_000001C8(25);
            f32 s, c;
            u32 far_in = far;
            f32 r = far_in * 0.01f;
            s32 turn_in = turn;
            sub_DllBackGround_000001D0(&s, turn_in * 0.71111113f, &c);
            f32 z = (1.0f * s + 0.0f * c) * r * 600.0f;
            {
                f32 x = r * ((1.0f * c - 0.0f * s)) * 600.0f;
                f32 y = RandomF(10.0f);
                m_158[m_15c].m_rot.x = RandomAngle(360);
                m_158[m_15c].m_rot.y = RandomAngle(360);
                m_158[m_15c].m_rot.z = RandomAngle(360);
                m_158[m_15c].m_scale.x = 0.45f + (f32)sub_DllBackGround_000001C8(15) * 0.01f;
                m_158[m_15c].m_scale.y = 0.45f + (f32)sub_DllBackGround_000001C8(15) * 0.01f;
                m_158[m_15c].m_scale.z = 0.45f + (f32)sub_DllBackGround_000001C8(15) * 0.01f;
                ScaleTo(m_158[m_15c].m_scaleStep, m_158[m_15c].m_scale, 0.1f);
                m_158[m_15c].m_rotStep.x = RandomAngle(10);
                m_158[m_15c].m_rotStep.y = RandomAngle(10);
                m_158[m_15c].m_rotStep.z = RandomAngle(10);
                m_158[m_15c].m_pos.Set(-100.0f + x, 600.0f + y, 0.0f + z);
            }
            m_158[m_15c].m_vel.Set(6.7f, -13.4f, 0.0f);
            m_158[m_15c].m_a->v18(m_d8);
            m_158[m_15c].m_kind = 1;
            m_158[m_15c].m_c = 25;
        }
        if (++m_15c >= 8) {
            m_15c = 0;
        }
        m_160 = 0;
    }
    for (s32 i = 0; i < 8; i++) {
        if (m_158[i].m_kind != 0) {
            sub_DllBackGround_000001D8(m_158[i].m_a, &m_158[i].m_pos);
            sub_DllBackGround_000001E0(m_158[i].m_a, &m_158[i].m_rot);
            sub_DllBackGround_000001E8(m_158[i].m_a, &m_158[i].m_scale);
            m_158[i].m_c--;
            AddTo(m_158[i].m_pos, m_158[i].m_vel);
            if (m_158[i].m_c <= 3) {
                AddTo(m_158[i].m_rot, m_158[m_15c].m_rotStep);
            }
            if (m_158[i].m_c <= 10) {
                m_158[m_15c].m_scale.x *= 0.9f;
                m_158[m_15c].m_scale.y *= 0.9f;
                m_158[m_15c].m_scale.z *= 0.9f;
            }
            m_158[i].m_vel.y += -1.5f;
            if (m_158[i].m_pos.y < 0.0f && m_17c != 0 && m_17c != 40) {
                m_158[i].m_pos.y = 0.0f;
                m_158[i].m_vel.y *= -0.25f;
            }
            if (m_158[i].m_c < 0) {
                m_158[i].m_kind = 0;
                m_158[i].m_a->v18(0);
            }
        }
    }
}
