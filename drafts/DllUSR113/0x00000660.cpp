//! DllUSR113:0x00000660 sub_DllUSR113_00000660
#include "types.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"
#include "Vec3.h"
extern "C" void *sub_DllUSR113_00000180(void *list, u32 *iter, s32 c);
extern "C" u32 sub_DllUSR113_00000188(void *obj);
extern "C" void sub_DllUSR113_00000190(void *obj, Vec3 *out);
extern "C" void sub_DllUSR113_000001C0(void *obj, u32 bits);
extern "C" void sub_DllUSR113_000001D0(void *obj, u32 bits);
extern "C" void sub_DllUSR113_000001D8(u32 a, u32 b, u32 c);
extern "C" void sub_DllUSR113_000001F0(void *dst, const void *src, u32 size);
extern "C" void sub_DllUSR113_00000210(void *p, s32 kind, const Vec3 *pos);
extern "C" void sub_DllUSR113_00000DDC(Unk_DllUSR113_vtable_00002060 *self, s32 idx);
extern "C" bool sub_DllUSR113_00000E54(Unk_DllUSR113_vtable_00002060 *self, s32 idx);
static inline Unk_DllUSR113_SpotStates GetStates(Unk_DllUSR113_vtable_00002060 *self)
{
    Unk_DllUSR113_SpotStates s;
    sub_DllUSR113_000001F0(&s, self->m_14, sizeof(s));
    return s;
}
static inline void SetStates(Unk_DllUSR113_vtable_00002060 *self, Unk_DllUSR113_SpotStates s)
{
    sub_DllUSR113_000001F0(self->m_14, &s, sizeof(s));
}
static inline void SetFlag(void *obj, bool on)
{
    if (on) {
        sub_DllUSR113_000001D0(obj, 4);
        sub_DllUSR113_000001D0(obj, 0x100);
    } else {
        sub_DllUSR113_000001C0(obj, 4);
        sub_DllUSR113_000001C0(obj, 0x100);
    }
}
extern "C" void sub_DllUSR113_00000660(Unk_DllUSR113_vtable_00002060 *self, const Vec3 *pos, s32 n) {
    s32 i;
    const Vec3 *p;
    s32 x;
    s32 z;
    s32 az;
    s32 qx;
    s32 qz;
    u32 k1;
    s32 px;
    s32 pz;
    s32 j;
    void *obj;
    s32 ax;
    u32 iter;
    s32 idx_in;
    u32 k0;
    int kHeld0 = 0;
    for (i = kHeld0; i < n; i++) {
        p = &pos[i];
        s32 idx = -1;
        x = (s32)(p->x * (1.0f / 18.0f));
        z = (s32)(p->z * (1.0f / 18.0f));
        for (j = 0; j < self->m_2c; j++) {
            qx = (s32)(self->m_30[j].x * (1.0f / 18.0f));
            qz = (s32)(self->m_30[j].z * (1.0f / 18.0f));
            if (x == qx && z == qz) {
                idx = j;
                break;
            }
        }
        if (idx < 0) {
            sub_DllUSR113_000001D8(0, 0, 0);
            continue;
        } else {
            Unk_DllUSR113_vtable_00002060 * arg2_0 = self;
            if (GetStates(arg2_0).m_state[idx] != 1) {
            } else {
                continue;
            }
            sub_DllUSR113_00000DDC(self, idx);
        }
        if (i != idx) {
            {
                k1 = 0;
                sub_DllUSR113_000001D8(0, k1, 0);
            }
        }
        sub_DllUSR113_00000210(self->m_58, 10, p);
        px = (s32)(p->x * (1.0f / 18.0f));
        pz = (s32)(p->z * (1.0f / 18.0f));
        iter = 0;
        bool on = true;
        for (;;) {
            if ((obj = sub_DllUSR113_00000180(self->m_34, &iter, 0)) == 0) {
                break;
            } else if (sub_DllUSR113_00000188(obj) != 0x2000 && sub_DllUSR113_00000188(obj) != 0x2001) {
            } else {
                Vec3 at;
                sub_DllUSR113_00000190(obj, &at);
                ax = (s32)(at.x * (1.0f / 18.0f));
                az = (s32)(at.z * (1.0f / 18.0f));
                if (px == ax && pz == az) {
                    {
                        if (on) {
                            sub_DllUSR113_000001D0(obj, 4);
                            sub_DllUSR113_000001D0(obj, 0x100);
                        } else {
                            sub_DllUSR113_000001C0(obj, 4);
                            sub_DllUSR113_000001C0(obj, 0x100);
                        }
                    }
                }
            }
        }
        idx_in = idx;
        if (idx_in < 0) {
            {
                k0 = 0;
                sub_DllUSR113_000001D8(0, k0, 0);
            }
        } else {
            Unk_DllUSR113_SpotStates st = GetStates(self);
            if (!(sub_DllUSR113_00000E54(self, idx_in))) {
            } else {
                sub_DllUSR113_000001D8(0, 0, 0);
                continue;
            }
            st.m_state[idx_in] = 2;
            Unk_DllUSR113_SpotStates arg1_1 = st;
            SetStates(self, arg1_1);
        }
    }
}
