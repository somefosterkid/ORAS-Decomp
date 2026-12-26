//! DllNuts:0x00003A68 sub_DllNuts_00003A68
#include "types.h"
#include "DllNuts/Unk_DllNuts_this_00003A68.h"
#include "DllNuts/DigitBuf.h"

extern "C" {
s32 sub_DllNuts_00000230(app::util::LytUtil *t, Unk_main_flow_00111AFC_A0 *a, u32 id);
bool sub_DllNuts_00000248(Unk_main_flow_00111AFC_A0 *s, u32 id);
s32 sub_DllNuts_00000238(app::util::LytUtil *t, Unk_main_flow_00111AFC_A0 *a, u32 id);
void sub_DllNuts_00000210(app::util::LytUtil *t, Unk_main_flow_00111AFC_A0 *a, u32 id);
void sub_DllNuts_000002D8(u32 a, u32 b, s32 c, u32 d);
void sub_DllNuts_000001E8(app::util::LytUtil *t, Unk_main_flow_00111AFC_A0 *a, u32 id, u32 c, u32 d);
void sub_DllNuts_000004E8(app::util::LytUtil *t, Unk_main_flow_00111AFC_A0 *a, u32 b, DigitBuf *d);
void sub_DllNuts_000004F0(app::util::LytUtil *t, Unk_main_flow_00111AFC_A0 *a, u32 b, DigitBuf *d);
void sub_DllNuts_00000250(app::util::LytUtil *t, Unk_main_flow_00111AFC_A0 *a, u32 n, u32 g, s32 id);
extern const Unk_DllNuts_D498 data_DllNuts_0000D498;
extern const Unk_DllNuts_D594 data_DllNuts_0000D594[];
}

static __forceinline void SetRank(Unk_DllNuts_this_00003A68 *p, u32 n) {
    for (u8 i = 0; i < 7; i++) {
        if (i == 6 ? data_DllNuts_0000D594[n].m_0[6] <= p->m_20 : data_DllNuts_0000D594[n].m_0[i] <= p->m_20 && p->m_20 < data_DllNuts_0000D594[n].m_0[i + 1]) {
            p->m_32 = i;
            return;
        }
    }
}

static __forceinline void Call1(app::util::LytUtil * const &a0, Unk_main_flow_00111AFC_A0 * const &a1, const s32 &a2) { sub_DllNuts_00000230(a0, a1, a2); }
extern "C" void sub_DllNuts_00003A68(Unk_DllNuts_this_00003A68 *p) {
    {
        Unk_DllNuts_3A68_Owner * *g_c = &p->m_c;
        if (p->m_28 > (*g_c)->m_4c->m_count) {
            {
                Unk_main_flow_00111AFC_A0 * *g_10 = &p->m_10;
                if (!sub_DllNuts_00000248((*g_10), 15)) {
                    sub_DllNuts_000001E8(&p->m_lyt, p->m_10, 15, 0, 1);
                    sub_DllNuts_00000230(&p->m_lyt, p->m_10, 0xac);
                    sub_DllNuts_000002D8(0x10003A, 0, -1, 0);
                    return;
                }
                if (!sub_DllNuts_00000238(&p->m_lyt, p->m_10, 15)) {
                    p->m_38++;
                    return;
                }
                sub_DllNuts_00000210(&p->m_lyt, p->m_10, 15);
            }
        }
        Call1(&p->m_lyt, p->m_10, 0x66);
        sub_DllNuts_000002D8(0x10001C, 0, -1, 0);
        SetRank(p, p->m_c->m_4c->m_index);
        {
            u32 idx = p->m_c->m_4c->m_index;
            const s32 *lim = data_DllNuts_0000D498.m_c4;
            const s32 *lim2 = data_DllNuts_0000D498.m_e0;
            for (u8 i = 0; i < 5; i++) {
                DigitBuf buf;
                sub_DllNuts_000004E8(&p->m_lyt, p->m_10, data_DllNuts_0000D498.m_b0[i], &buf);
                if (lim[p->m_32] > i) {
                    sub_DllNuts_000004F0(&p->m_lyt, p->m_10, data_DllNuts_0000D498.m_10[idx].m_a[i], &buf);
                }
                if (lim2[p->m_32] > i) {
                    sub_DllNuts_000004F0(&p->m_lyt, p->m_10, data_DllNuts_0000D498.m_10[idx].m_b[i], &buf);
                }
            }
        }
        if (p->m_32 != 8) {
            Unk_DllNuts_3A68_Owner *o = p->m_c;
            u32 g = o->m_44;
            s32 id = data_DllNuts_0000D594[o->m_4c->m_index].m_38[p->m_32];
            sub_DllNuts_00000250(&p->m_lyt, p->m_10, 0, g, id);
        }
        p->m_38 = 0;
        p->m_1c = 4;
    }
}
