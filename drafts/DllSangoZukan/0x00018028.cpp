//@flags: fpreg
//! DllSangoZukan:0x00018028 sub_DllSangoZukan_00018028
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_00018028.h"

extern "C" Unk_DllSangoZukan_00018028_Pane *sub_DllSangoZukan_000002E0(void *arg0, s32 arg1);
extern "C" void sub_DllSangoZukan_00018464(Unk_DllSangoZukan_00018028_Self *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void sub_DllSangoZukan_00000408(void *arg0, void *arg1, u32 arg2, u32 arg3, u32 arg4);

extern const u32 data_DllSangoZukan_0002CD30[];
extern const u32 data_DllSangoZukan_0002CD48[];
extern const u32 data_DllSangoZukan_0002CD74[];
extern const u32 data_DllSangoZukan_0002CD80[];
extern const Unk_DllSangoZukan_00018028_Row data_DllSangoZukan_0002CBE8[];
extern const Unk_DllSangoZukan_00018028_Pos data_DllSangoZukan_0002CF88[];

static __forceinline void Call1(void * const &a0, void * const &a1, const u32 &a2, const u32 &a3, const u32 &a4) { sub_DllSangoZukan_00000408(a0, a1, a2, a3, a4); }
static __forceinline void Call2(Unk_DllSangoZukan_00018028_Self * const &a0, const s32 &a1, const s32 &a2) { sub_DllSangoZukan_00018464(a0, a1, a2, 0); }
extern "C" void sub_DllSangoZukan_00018028(Unk_DllSangoZukan_00018028_Self *self) {
    s32 h1 = self->m_54;
    u32 msg = ((Unk_DllSangoZukan_00018028_Info *) (self->m_18->m_34))->m_c[((Unk_DllSangoZukan_00018028_Info *) (self->m_18->m_34))->m_e0];
    const u32 *table = 0;
    u32 other = 0;
    switch (h1) {
    case 0:
        table = data_DllSangoZukan_0002CD30;
        break;
    case 1:
        other = msg;
        msg = ((Unk_DllSangoZukan_00018028_Info *) (self->m_18->m_34))->m_d0;
        break;
    case 6:
        table = data_DllSangoZukan_0002CD74;
        other = msg;
        break;
    case 7:
        table = data_DllSangoZukan_0002CD80;
        other = msg;
        break;
    default:
        table = data_DllSangoZukan_0002CD48;
        other = msg;
        break;
    }
    u32 msg_in = msg;
    for (s32 i = 0; i < 10; i++) {
        sub_DllSangoZukan_000002E0(self->m_30, data_DllSangoZukan_0002CBE8[i].m_10)->m_b7 &= 0xFE;
        const u32 * table_in = table;
        Unk_DllSangoZukan_00018028_Pane *pane = sub_DllSangoZukan_000002E0(self->m_30, data_DllSangoZukan_0002CBE8[i].m_c);
        pane->m_b7 = (u8)((pane->m_b7 & 0xFE) | 1);
        s32 index = self->m_1f4 + i;
        if (!(index >= 0 && self->m_1ec > index)) {
            Call2(self, data_DllSangoZukan_0002CBE8[i].m_0, data_DllSangoZukan_0002CF88[i].m_0);
        } else {
            sub_DllSangoZukan_00018464(self, data_DllSangoZukan_0002CBE8[i].m_0, data_DllSangoZukan_0002CF88[i].m_0, 1);
            if (table_in != 0) {
                if (other != 0) {
                    if (index == 0) {
                        Unk_DllSangoZukan_00018028_Window * v_1c = self->m_18->m_1c;
                        u32 h0 = self->m_54;
                        sub_DllSangoZukan_00000408(v_1c->m_54, self->m_30, data_DllSangoZukan_0002CBE8[i].m_c, other, table_in[self->m_7c[h0].m_0]);
                    } else {
                        s32 base = self->m_7c[self->m_54].m_8;
                        s32 val_2 = 1;
                        {
                            Unk_DllSangoZukan_00018028_App * *g_18 = &self->m_18;
                            Call1((*g_18)->m_1c->m_54, self->m_30, data_DllSangoZukan_0002CBE8[i].m_c, msg_in, table_in[index - val_2 + base]);
                        }
                    }
                } else {
                    const u32 h2 = table_in[self->m_7c[self->m_54].m_8 + index];
                    void * arg5_0 = self->m_18->m_1c->m_54;
                    sub_DllSangoZukan_00000408(arg5_0, self->m_30, data_DllSangoZukan_0002CBE8[i].m_c, msg_in, h2);
                }
            } else {
                if (index != 0) {
                    s32 base = self->m_7c[self->m_54].m_8;
                    s32 val = 1;
                    Unk_DllSangoZukan_00018028_Window * v_1c_3 = self->m_18->m_1c;
                    sub_DllSangoZukan_00000408(v_1c_3->m_54, self->m_30, data_DllSangoZukan_0002CBE8[i].m_c, base, index - val + base);
                } else {
                    Unk_DllSangoZukan_00018028_App * v_18 = self->m_18;
                    Unk_DllSangoZukan_00018028_Window * v_1c_2 = v_18->m_1c;
                    sub_DllSangoZukan_00000408(v_1c_2->m_54, self->m_30, data_DllSangoZukan_0002CBE8[i].m_c, other, 0x37);
                }
            }
        }
    }
}
