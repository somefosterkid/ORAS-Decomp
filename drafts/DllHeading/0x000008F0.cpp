//@flags: fpreg
//! DllHeading:0x000008F0 sub_DllHeading_000008F0
#include "types.h"
#include "DllHeading/Unk_DllHeading_flow_000008F0_A0.h"

extern const u32 data_DllHeading_00013D8C[];

extern "C" {
void sub_DllHeading_00000D18(Unk_DllHeading_flow_000008F0_A0 *p, s32 idx);
f32 sub_DllHeading_00000200(f32 fidx);
void sub_DllHeading_000058FC(Unk_DllHeading_flow_000008F0_A0 *p, s32 idx);
s32 sub_DllHeading_00000208(void *a0, s32 a1, u32 a2);
void sub_DllHeading_00005C9C(Unk_DllHeading_flow_000008F0_A0 *p, s32 idx);
s32 sub_DllHeading_00000210(u32 a);
u32 sub_DllHeading_00000218(void *a0, s32 a1, u32 a2);
void sub_DllHeading_00000220(u32 a, u32 b, s32 c, u32 d);
}

static inline void Vec3Load(Vec3 &d, Vec3 s) {
    f32 x = s.x;
    f32 y = s.y;
    f32 z = s.z;
    d.x = x;
    d.y = y;
    d.z = z;
}
static __forceinline void AddTo(Vec3 &a, const Vec3 &b) {
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
}

static __forceinline Vec3 Get(const Vec3 &s) {
    Vec3 r;
    r.x = s.x;
    r.y = s.y;
    r.z = s.z;
    return r;
}

extern "C" void sub_DllHeading_000008F0(Unk_DllHeading_flow_000008F0_A0 *self) {
    for (u32 i = 0; i < 20; i++) {
        if (self->m_1c[i].m_8 & 1) {
            sub_DllHeading_00000D18(self, i);
        }
        if (self->m_1c[i].m_8 & 0x80) {
            if (self->m_1c[i].m_18 >= 5.0f) {
                self->m_1c[i].m_18 -= self->m_1c[i].m_1c;
            }
            f32 s = sub_DllHeading_00000200(0.744673848f);
            Vec3 pos;
            Vec3Load(pos, self->m_1c[i].m_28);
            AddTo(pos, Vec3Init(self->m_4f0 * (s * 2.0f), self->m_1c[i].m_18, 0.0f));
            if (pos.y > 480.0f) {
                self->m_1c[i].m_8 = 0;
                sub_DllHeading_000058FC(self, i);
            } else {
                self->m_1c[i].m_28.x = pos.x;
                self->m_1c[i].m_28.y = pos.y;
                self->m_1c[i].m_28.z = pos.z;
            }
        }
        if (self->m_1c[i].m_8 & 0x100) {
            if (self->m_1c[i].m_20 >= 5.0f) {
                self->m_1c[i].m_20 -= self->m_1c[i].m_24;
            }
            Vec3 pos = Get(self->m_1c[i].m_28);
            pos.y += self->m_1c[i].m_20;
            if (pos.y > 480.0f) {
                self->m_1c[i].m_8 = 0;
                sub_DllHeading_000058FC(self, i);
            } else {
                self->m_1c[i].m_28.x = pos.x;
                self->m_1c[i].m_28.y = pos.y;
                self->m_1c[i].m_28.z = pos.z;
            }
        }
        if (self->m_1c[i].m_8 & 0x20) {
            u32 c = self->m_1c[i].m_c;
            self->m_4d0[c] = -1;
            self->m_4dc[c] = -1;
            if (sub_DllHeading_00000208(&self->m_pad0[4], self->m_10, self->m_1c[i].m_34)) {
                self->m_1c[i].m_8 = 0x80;
                sub_DllHeading_00005C9C(self, i);
                if (sub_DllHeading_00000210(100) < 50) {
                    self->m_4f0 = 1;
                } else {
                    self->m_4f0 = -1;
                }
            }
        }
        if (self->m_1c[i].m_8 & 0x40) {
            u32 c = self->m_1c[i].m_c;
            self->m_4d0[c] = -1;
            self->m_4dc[c] = -1;
            if (sub_DllHeading_00000208(&self->m_pad0[4], self->m_10, self->m_1c[i].m_34)) {
                self->m_1c[i].m_8 = 0x100;
                sub_DllHeading_00005C9C(self, i);
            }
        }
    }
    for (u32 j = 0; j < 3; j++) {
        s32 n = self->m_4d0[j];
        if (n != -1) {
            if (self->m_1c[n].m_8 & 8) {
                u32 k = self->m_1c[n].m_c;
                Unk_DllHeading_Table_000008F0 *t = self->m_c->m_4c;
                s8 hi = t->m_53[k];
                s8 lo = t->m_50[k];
                if (sub_DllHeading_00000218(&self->m_pad0[4], self->m_10, data_DllHeading_00013D8C[k]) & ~lo & ~hi) {
                    self->m_1c[n].m_8 = 0x20;
                    sub_DllHeading_00005C9C(self, n);
                    if (self->m_1c[n].m_38[2] == 0) {
                        self->m_1c[n].m_38[2] = 1;
                        if (self->m_1c[n].m_4 != 3) {
                            sub_DllHeading_00000220(self->m_c->m_4c->m_56 != 1 ? 0x100028 : 0x100052, 0, -1, 0);
                        } else {
                            sub_DllHeading_00000220(0x10002C, 0, -1, 0);
                        }
                    }
                }
            }
            if (self->m_1c[n].m_8 & 0x10) {
                u32 k = self->m_1c[n].m_c;
                Unk_DllHeading_Table_000008F0 *t = self->m_c->m_4c;
                s8 hi = t->m_53[k];
                s8 lo = t->m_50[k];
                if (sub_DllHeading_00000218(&self->m_pad0[4], self->m_10, data_DllHeading_00013D8C[k]) & ~lo & ~hi) {
                    self->m_1c[n].m_8 = 0x40;
                    sub_DllHeading_00005C9C(self, n);
                    if (self->m_1c[n].m_38[2] == 0) {
                        self->m_1c[n].m_38[2] = 1;
                        if (self->m_1c[n].m_4 != 3) {
                            sub_DllHeading_00000220(self->m_c->m_4c->m_56 != 1 ? 0x100029 : 0x100051, 0, -1, 0);
                        } else {
                            sub_DllHeading_00000220(0x10002D, 0, -1, 0);
                        }
                    }
                }
            }
        }
    }
}
