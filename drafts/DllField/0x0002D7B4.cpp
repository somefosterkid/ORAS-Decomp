//! DllField:0x0002D7B4 sub_DllField_0002D7B4
#include "types.h"
template <class T, class U> static inline T k6_clamp0(T v, U k) { if (v > k) v = k; return v; }
#include "DllField/Unk_DllField_0002D7B4.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00001338(void *bc, u32 id);
extern "C" s32 sub_DllField_00001348(void *bc, Unk_DllField_Heap *heap, u32 id, void *buf, u32 flags, s32 a5, s32 a6);
extern "C" void *sub_DllField_000017E8(Unk_DllField_Heap *heap, u32 x);
extern "C" int sub_DllField_000017B8(void *bc);
extern "C" s32 sub_DllField_00001740(void *obj, void *sys, void *buffer, s32 a3, s32 a4, s32 a5);

static __forceinline u32 GetId(Unk_DllField_0002D7B4 *self, s32 n)
{
    Unk_DllField_0002D7B4 *self_s = self;
    u32 index = self->m_cc + n / 2;
    if (index < (u32)self_s->m_08 && self_s->m_04[index].m_11 == 2) {
        return !((n & 1)) ? self_s->m_04[index].m_42 : self_s->m_04[index].m_44;
    }
    if (!(index < (u32)self_s->m_08)) {
        sub_DllField_00000330(0, 0, 0);
    }
    if (self_s->m_04[index].m_11 != 2) {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0xFFFF;
}

extern "C" s32 sub_DllField_0002D7B4(Unk_DllField_0002D7B4 *self)
{
    switch (self->m_d0) {
    case 0:
        {
            s32 best = 0xFFFFFF;
            u32 num = 0;
            self->m_cc = best;
            for (s32 i = 0; i < self->m_08; i++) {
                if (self->m_04[i].m_11 == 2) {
                    best = k6_clamp0(best, i);
                    num += 2;
                }
            }
            self->m_cc = best;
            self->m_c8 = num;
            if (num != 0) {
                self->m_c0 = new (self->m_a4) void *[num];
                self->m_c4 = new (self->m_a4) Unk_DllField_00005C98[self->m_c8];
                for (u32 i = 0; i < self->m_c8; i++) {
                    self->m_c0[i] = 0;
                }
            }
            self->m_d2 = 0;
            self->m_d0++;
        }
    case 1:
        {
            u32 id;
            for (; self->m_d2 < self->m_c8; self->m_d2++) {
                id = GetId(self, self->m_d2);
                if (id != 0xFFFF) {
                    break;
                }
            }
            if (!(self->m_d2 < self->m_c8)) {
                self->m_d0 = 3;
            } else {
                void *buf = sub_DllField_000017E8(self->m_a4, sub_DllField_00001338(self->m_bc, id));
                self->m_c0[self->m_d2] = buf;
                if (!sub_DllField_00001348(self->m_bc, self->m_a4, id, buf, 0x11, 0, 0)) {
                    sub_DllField_00000330(0, 0, 0);
                }
                self->m_d0 = 2;
            }
            break;
        }
    case 2:
        if (!sub_DllField_000017B8(self->m_bc)) {
            if (!sub_DllField_00001740(&self->m_c4[self->m_d2], self->m_a8, self->m_c0[self->m_d2], 0, 0, 0)) {
                sub_DllField_00000330(0, 0, 0);
            }
            self->m_d0 = 1;
            self->m_d2++;
        }
        break;
    case 3:
        return 1;
    }
    return 0;
}
