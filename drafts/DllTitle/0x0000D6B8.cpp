//@flags: fpreg
//! DllTitle:0x0000D6B8 sub_DllTitle_0000D6B8
#include "types.h"
#include "DllTitle/Unk_DllTitle_this_0000D6B8.h"
#include "main/Unk_main_LDivMod.h"

// 190 is passed four registers by the game (r1..r3 are live at the bl), so the declaration takes four
extern "C" s32 sub_DllTitle_00000190(u32 a0, u32 a1, u32 a2);
extern "C" void sub_DllTitle_00000198(s32 result);
extern "C" void sub_DllTitle_000001A8(void *dst, const void *src, u32 n);

static __forceinline s64 Pair64(u32 lo, u32 hi) {
    return (s64)(((u64)hi << 32) | (u64)lo);
}

extern "C" u32 sub_DllTitle_0000D6B8(Unk_DllTitle_this_0000D6B8 *self, u8 **out) {
    Unk_DllTitle_this_0000D6B8 *self_c = self;
    {
        u32 *g_14 = &self_c->m_14;
        u32 ret;
        { u32 *g_18 = &self_c->m_18; if ((((*g_14) ^ self_c->m_1c) | (self_c->m_10 ^ (*g_18))) == 0) {
            ret = 0;
        } else {
            u32 uVar3 = self_c->m_10 - self_c->m_18;
            u32 uVar4 = self_c->m_2c;
            if (uVar3 > uVar4) {
                uVar3 = uVar4;
            }
            if (uVar3 > (self_c->m_8 - self_c->m_0)) {
                s32 r = sub_DllTitle_00000190(self_c->m_4c, self_c->m_c, self_c->m_0);
                if (r < 0) {
                    sub_DllTitle_00000198(r);
                }
                ret = 0;
            } else {
                Unk_main_LDivMod div = sub_main_00132128(Pair64(self_c->m_0, self_c->m_4), Pair64(0x40000, 0));
                u32 rem = (u32)div.m_rem;
                {
                    if (!(rem + uVar3 <= 0x40000)) {
                        if (self_c->m_28 < uVar4) {
                            if (self_c->m_24 != 0) {
                                self_c->m_3c->vf3();
                            }
                            u32 uVar4_in = self_c->m_2c;
                            self_c->m_24 = self_c->m_3c->vf2(uVar4_in, 4);
                            if (self_c->m_24 == 0) {
                                return 0;
                            }
                            self_c->m_28 = self_c->m_2c;
                        }
                        u32 tail = 0x40000 - rem;
                        sub_DllTitle_000001A8(self_c->m_24, self_c->m_20 + rem, tail);
                        sub_DllTitle_000001A8(self_c->m_24 + tail, self_c->m_20, uVar3 - tail);
                        *out = self_c->m_24;
                    } else {
                        *out = self_c->m_20 + rem;
                    }
                    ret = 1;
                }
            }
        }
        return ret; }
}
}
