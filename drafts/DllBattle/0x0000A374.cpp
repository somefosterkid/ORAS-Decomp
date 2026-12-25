//! DllBattle:0x0000A374 sub_DllBattle_0000A374
#include "types.h"
#include "DllBattle/Unk_DllBattle_A374.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000428(const u16 *a, const u16 *b, u32 n);
extern "C" void sub_DllBattle_00000430(u16 *dst, const u16 *src, u32 n);
extern "C" Unk_DllBattle_A374::Step sub_DllBattle_0000C088(Unk_DllBattle_A374 *self, s32 id);
extern "C" void sub_DllBattle_00027F5C(Unk_DllBattle_A374_View *view, u8 *data);
extern "C" void sub_DllBattle_0004263C(Unk_sub_DllBattle_0004263C_Arg0 *arg0);
extern "C" void sub_DllBattle_00077014(Unk_DllBattle_A374_View *view, u8 *data);
extern "C" void sub_DllBattle_000770D4(Unk_DllBattle_A374_View *view, u8 *data);
extern "C" void sub_DllBattle_000774A4(Unk_DllBattle_A374_View *view);
extern "C" u32 sub_DllBattle_0007AD00(void *p, const u16 **str);
extern "C" s32 sub_DllBattle_0007B2EC(Unk_sub_DllBattle_0004263C_Arg0 *arg0);
extern "C" void sub_DllBattle_0007B45C(Unk_sub_DllBattle_0004263C_Arg0 *arg0);
extern "C" s8 sub_DllBattle_000A764C(Unk_DllBattle_A374_Text *text, u32 *args, s32 count);

static __forceinline void Clear(Unk_DllBattle_A374_Text *t) {
    t->m_len = 0;
    t->m_pos = 0;
}

static __forceinline bool IsSame(const Unk_DllBattle_A374_Text *t, const u16 *str, u32 len) {
    return t->m_len == len && sub_DllBattle_00000428(t->m_str, str, len) == 0;
}

static __forceinline void Set(Unk_DllBattle_A374_Text *t, const u16 *str, u16 len) {
    s32 val = 6000;
    if ((u32)(len) >= (u32)(val)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    sub_DllBattle_00000430(t->m_str, str, len);
    t->m_len = len;
    t->m_pos = 0;
}

static __forceinline void Run1(Unk_DllBattle_A374_View *view, Unk_DllBattle_A374_Sub *sub) {
    sub_DllBattle_00027F5C(view, sub->m_b4);
}

static __forceinline void Run2(Unk_DllBattle_A374_View *view, Unk_DllBattle_A374_Sub *sub) {
    sub_DllBattle_000770D4(view, sub->m_b4);
}

static __forceinline void Run3(Unk_DllBattle_A374_View *view, Unk_DllBattle_A374_Sub *sub) {
    sub_DllBattle_00077014(view, sub->m_b4);
}

extern "C" s32 sub_DllBattle_0000A374(Unk_DllBattle_A374 *self, s32 *seq) {
  s32 * seq_l = seq;
  Unk_DllBattle_A374 * self_l = self;
    for (;;) {
        switch (*seq_l) {
        case 0:
            {
                const u16 *str;
                u32 len = sub_DllBattle_0007AD00(self_l->m_54, &str);
                Unk_DllBattle_A374_Sub *sub = self_l->m_c4;
                if (sub != 0 && self_l->m_97 != 0 && (self_l->m_9f & 8)) {
                    Unk_DllBattle_A374_Text *&text = sub->m_1898;
                    {
                        text->m_len = 0;
                        text->m_pos = 0;
                    }
                    switch (self_l->m_97) {
                    case 1:
                        sub->m_4c->m_1088 = 0;
                        sub->m_4c->m_108d = 0;
                        Run1(sub->m_4c, sub);
                        break;
                    case 2:
                        sub->m_4c->m_1088 = 0;
                        Run2(sub->m_4c, sub);
                        break;
                    case 3:
                        sub->m_4c->m_1088 = 0;
                        {
                            Unk_DllBattle_A374_View *view = sub->m_4c;
                            sub_DllBattle_00077014(view, sub->m_b4);
                        }
                        break;
                    case 4:
                        sub_DllBattle_000774A4(sub->m_4c);
                        break;
                    }
                    if (!IsSame(text, str, len)) {
                        self_l->m_0->m_10->m_154 |= 1;
                        self_l->m_9f &= ~8;
                    }
                    self_l->m_97 = 0;
                }
                Set(self_l->m_11c, str, len);
                if (self_l->m_93 != 0) {
                    self_l->m_93 = 0;
                    sub_DllBattle_0004263C(self_l->m_c8);
                }
                sub_DllBattle_0007B45C(self_l->m_c8);
                ++*seq_l;
            }
        case 1:
            if (sub_DllBattle_0007B2EC(self_l->m_c8)) {
                ++*seq_l;
            }
            return 0;
        case 2:
            s32 ret;
            if (self_l->m_11c->m_pos == self_l->m_11c->m_len) {
                *seq_l = 5;
                ret = 1;
            } else {
                if (self_l->m_22 & 4) {
                    ret = 1;
                } else {
                    *seq_l = 3;
                case 3:
                    {
                        s8 id = sub_DllBattle_000A764C(self_l->m_11c, self_l->m_120, 0x10);
                        self_l->m_270 = id;
                        {
                            s8 id_in = id;
                            if (id_in == 0x6D) {
                                return 1;
                            }
                            self_l->m_268 = sub_DllBattle_0000C088(self_l, id_in);
                        }
                        self_l->m_274 = 0;
                    }
                    if (self_l->m_268) {
                        ++*seq_l;
                    case 4:
                        if (!(self_l->*self_l->m_268)(&self_l->m_274, self_l->m_120)) {
                            return 0;
                        }
                    }
                    *seq_l = 2;
                    break;
                default:
                    ret = 1;
                }
            }
            return ret;
        }
    }
}
