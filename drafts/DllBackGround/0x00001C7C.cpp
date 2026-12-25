//@flags: O2
//! DllBackGround:0x00001C7C _ZN10BackGround10f_00001C7CEv
#include "DllBackGround/BackGround.h"
#include "Vec3.h"

static __forceinline void SetVisible(BackGround *bg, s32 flag) {
    if (bg->m_60 != 0) {
        BackGround * bg_in = bg;
        bg_in->m_60->v18(flag);
        bg->m_60->v16(flag);
    }
    if (bg->m_6c != 0) {
        bg->m_6c->v18(flag);
    }
}
static __forceinline f32 Lesser(f32 a, f32 b) { return a < b ? a : b; }
static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = b.x + a.x; r.y = b.y + a.y; r.z = b.z + a.z; return r; }
static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static __forceinline Vec3 Make(f32 x, f32 y, f32 z) { Vec3 r; r.x = x; r.y = y; r.z = z; return r; }
void BackGround::f_00001C7C() {
    BGSub *sub = &m_200;
    if (sub->m_18 != 0 && m_60 != 0) {
        Vec3 lo = Add(m_bc, Make(-320.0f, 0.0f, -260.0f));
        Vec3 hi = Add(m_bc, Make(420.0f, 325.0f, 140.0f));
        Vec3 a = Sub(m_200.m_ref, lo);
        Vec3 b = Sub(hi, m_200.m_ref);
        Vec3 d = Make(Lesser(a.x, b.x), Lesser(a.y, b.y), Lesser(a.z, b.z));
        if (d.x >= 0.0f && d.y >= 0.0f && 0.0f <= d.z) {
            if (sub->m_19 != 0) {
                m_200.m_19 = 0;
                SetVisible(this, 0);
            }
        } else {
            if (m_200.m_19 == 0) {
                m_200.m_19 = 1;
                s32 flag;
                if (m_d7 & 1) {
                    flag = 1;
                } else {
                    flag = 0;
                }
                {
                    if (this->m_60 != 0) {
                        s32 flag_in = flag;
                        this->m_60->v18(flag_in);
                        this->m_60->v16(flag_in);
                    }
                    if (this->m_6c != 0) {
                        this->m_6c->v18(flag);
                    }
                }
            }
        }
    }
}
