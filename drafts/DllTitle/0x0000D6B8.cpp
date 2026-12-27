//@flags: fpreg
//! DllTitle:0x0000D6B8 sub_DllTitle_0000D6B8
#include "types.h"
#include "DllTitle/Unk_DllTitle_this_0000D6B8.h"
#include "main/Unk_main_LDivMod.h"

// 190 is passed four registers by the game (r1..r3 are live at the bl), so the declaration takes four
extern "C" s32 sub_DllTitle_00000190(u32 a0, u32 a1, s16 a2);
extern "C" void sub_DllTitle_00000198(s32 result);
extern "C" void sub_DllTitle_000001A8(void *dst, const void *src, u32 n);

static __forceinline s64 Pair64(u32 lo, u32 hi) {
    return (s64)(((u64)hi << 32) | (u64)lo);
}

extern "C" u32 sub_DllTitle_0000D6B8(Unk_DllTitle_this_0000D6B8 *self, u8 **out) {
    Unk_DllTitle_this_0000D6B8 *self_c = self;
    {
        u32 ret;
        u32 h0 = self_c->m_10;
        {
            u32 h9 = *&self_c->m_14;
            u32 *g_18 = &self_c->m_18;
            u32 h3 = (s8)h0 ^ (*g_18);
            s32 h1 = self_c->m_1c;
            if ((((h9) ^ h1) | (h3)) == 0) {
                ret = 0;
            } else {
                u32 uVar3 = self_c->m_10 - self_c->m_18;
                u32 uVar4 = self_c->m_2c;
                u32 h4 = self_c->m_0;
                u32 h8 = self_c->m_8;
                if (uVar3 > uVar4) {
                    uVar3 = uVar4;
                }
                bool h7 = (u16)uVar3 > (h8 - h4);
                u32 h2 = self_c->m_c;
                if (h7) {
                    s32 r = sub_DllTitle_00000190(self_c->m_4c, h2, h4);
                    s32 h6 = r < 0;
                    if (h6) {
                        sub_DllTitle_00000198(r);
                    }
                    ret = 0;
                } else {
                    Unk_main_LDivMod div = sub_main_00132128(Pair64(h4, self_c->m_4), Pair64(0x40000, 0));
                    u32 rem = (u32)div.m_rem;
                    u32 h10 = uVar4;
                    {
                        if (!(rem + uVar3 <= 0x40000)) {
                            if (self_c->m_28 < h10) {
                                if (self_c->m_24 != 0) {
                                    self_c->m_3c->vf3();
                                }
                                h10 = self_c->m_2c;
                                self_c->m_24 = self_c->m_3c->vf2(h10, 4);
                                if (self_c->m_24 == 0) {
                                    s32 h5 = 0;
                                    return h5;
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
            return ret;
        }
    }
}
