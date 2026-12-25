//@flags: fpreg
//! DllColosseum:0x000046DC sub_DllColosseum_000046DC
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_SlotView_00002A30.h"
#include "DllColosseum/Unk_DllColosseum_PokeSlot46DC.h"
extern "C" Unk_DllColosseum_Root46DC *sub_DllColosseum_000001E8(void);
extern "C" void sub_DllColosseum_00000360(void *lyt, s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllColosseum_00000378(Unk_DllColosseum_TexHolder *t, s32 kind, void *heap);
extern "C" void sub_DllColosseum_00000380(void *portrait, Unk_DllColosseum_TexHolder *t);
extern "C" u32 sub_DllColosseum_00000388(Unk_DllColosseum_TexHolder *t);

extern "C" void sub_DllColosseum_00000398(Unk_DllColosseum_TexHolder *t);
extern "C" void sub_DllColosseum_000003D0(void *lyt, s32 a, s32 b, s32 c);
extern "C" void *sub_DllColosseum_000003D8(Unk_DllColosseum_Panel46DC *p, s32 a);
extern "C" const u16 *sub_DllColosseum_00000440(void *msg, u32 id);
extern "C" s32 sub_DllColosseum_000004F8(Unk_DllColosseum_Poke46DC *p);
extern "C" s32 sub_DllColosseum_00000500(Unk_DllColosseum_Poke46DC *p);
extern "C" u64 sub_DllColosseum_00000508(void *p);
extern "C" u8 sub_DllColosseum_00000510(Unk_DllColosseum_Poke46DC *p);
extern "C" void *sub_DllColosseum_00000518(Unk_DllColosseum_Poke46DC *p);
extern "C" Unk_DllColosseum_Pane46DC *sub_DllColosseum_00000520(void *a, void *b, Unk_DllColosseum_Alloc46DC *c, void *d, Unk_DllColosseum_Alloc46DC *e, Unk_DllColosseum_State46DC *f, s32 *g, u32 h, u32 i);
extern "C" void sub_DllColosseum_00000528(Unk_DllColosseum_Pane46DC *pane, Unk_DllColosseum_Text46DC *text);
extern const u32 data_DllColosseum_0000637C[];
extern const u32 data_DllColosseum_00006474[];
extern const u32 data_DllColosseum_000064A4[];

static __forceinline const u16 *GetText(Unk_DllColosseum_Panel46DC *self, const u32 *table, u32 index)
{
    return sub_DllColosseum_00000440(sub_DllColosseum_000003D8(self, 0), table[index]);
}

static __forceinline void Call1(void * const &a0, const s32 &a2) { sub_DllColosseum_000003D0(a0, 0, a2, 0); }
extern "C" void sub_DllColosseum_000046DC(Unk_DllColosseum_Panel46DC *self, Unk_DllColosseum_Poke46DC *poke, Unk_DllColosseum_Env46DC *env, u32 index)
{
    u32 index_c = index;
    s32 num = 0;
    Unk_DllColosseum_State46DC state;
    state.m_00 = 2;
    state.m_04 = 0;
    if (poke != 0) {
        if (self->m_ad != 0) {
            if (index_c >= 4) {
                return;
            }
        } else {
            if (index_c >= 2) {
                return;
            }
        }
        if (sub_DllColosseum_000004F8(poke)) {
            if (!(sub_DllColosseum_00000500(poke))) {
                state.m_00 = 1;
            } else {
                state.m_00 = 0;
            }
        } else {
            u64 mine = sub_DllColosseum_00000508(&sub_DllColosseum_000001E8()->m_1c->m_00->m_129a0);
            u64 other = sub_DllColosseum_00000508(poke);
            if (other == mine) {
                state.m_00 = sub_DllColosseum_00000500(poke) ? 0x26 : 0x25;
            } else {
                state.m_00 = sub_DllColosseum_00000510(poke);
            }
        }
        state.m_04 = sub_DllColosseum_00000518(poke);
        num = 1;
        self->m_90[index_c] = sub_DllColosseum_00000520(self->m_8c, env->m_04, env->m_08, env->m_04, env->m_08, &state, &num, env->m_08->v34(), 0);
        Unk_DllColosseum_Text46DC text;
        if (self->m_ad != 0) {
            text.m_04 = GetText(self, data_DllColosseum_00006474, index_c);
        } else {
            text.m_04 = GetText(self, data_DllColosseum_0000637C, index_c);
        }
        sub_DllColosseum_00000528(self->m_90[index_c], &text);
        u32 pane;
        s32 arg1_2 = index_c + 2;
        if (self->m_ad != 0) {
            pane = data_DllColosseum_000064A4[index_c];
        } else {
            pane = index_c == 0 ? 0x179 : 0x181;
        }
        {
            Unk_DllColosseum_TexHolder tex;
            sub_DllColosseum_00000378(&tex, 0xd, env->m_04);
            sub_DllColosseum_00000380(poke, &tex);
            sub_DllColosseum_00000390((Unk_DllColosseum_SlotLayout *)(self), 0, pane, sub_DllColosseum_00000388(&tex));
            sub_DllColosseum_00000398(&tex);
        }
        Call1(self->m_5c, index_c + 2);
        sub_DllColosseum_00000360(self->m_5c, 0, arg1_2, 1, 1);
        self->m_ae = 1;
    }
}
