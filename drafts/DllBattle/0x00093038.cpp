//@flags: fpregO2
//! DllBattle:0x00093038 sub_DllBattle_00093038
#include "types.h"
#include "DllBattle/Unk_DllBattle_View93038.h"
extern "C" void *sub_DllBattle_00000508(void *msg, s32 id);
extern "C" s32 sub_DllBattle_000009F8(s32 value, s32 max, s32 scale);
extern "C" void *sub_DllBattle_00001020(void *lyt, u32 pane);
extern "C" void sub_DllBattle_00001668(u32 *dst, void *str, s32 a2);
extern "C" void sub_DllBattle_000016E8(void *util, void *lyt, u32 bar, u32 a3, u32 a4);
extern "C" void sub_DllBattle_000016F8(void *util, void *lyt, u32 bar, s32 value);
extern "C" void sub_DllBattle_00001700(void *util, void *lyt, u32 bar, u32 a3);
extern "C" s32 sub_DllBattle_00001A78(void *poke);
extern "C" s32 sub_DllBattle_00001D88(void *poke);
extern "C" s32 sub_DllBattle_00001D90(void *poke);
extern "C" void sub_DllBattle_00001D98(void *util, void *lyt, s32 a2, s32 a3, u32 a4, s32 a5, s32 a6, u32 a7, s32 a8);
extern "C" void sub_DllBattle_00064AAC(void *pane, s32 a, u32 *src);
extern s32 data_DllBattle_00104AC8[];
static __forceinline s32 GetMsgId(const Unk_DllBattle_View93038 *p)
{
    s32 id = data_DllBattle_00104AC8[4];
    if (id == 0xffff)
        id = p->m_30;
    return id;
}
static __forceinline void SetTexts(Unk_DllBattle_View93038 *p, void *lyt, const u32 pane0, const u32 pane1)
{
    u32 str[5];
    void *h = sub_DllBattle_00001020(lyt, pane0);
    sub_DllBattle_00001668(str, sub_DllBattle_00000508(p->m_1c, GetMsgId(p)), 7);
    sub_DllBattle_00064AAC(h, 0, str);
    h = sub_DllBattle_00001020(lyt, pane1);
    sub_DllBattle_00001668(str, sub_DllBattle_00000508(p->m_1c, GetMsgId(p)), 8);
    sub_DllBattle_00064AAC(h, 0, str);
}
static __forceinline void SetExp(Unk_DllBattle_View93038 *p, void *poke)
{
    s32 now = sub_DllBattle_00001A78(poke);
    s32 min = sub_DllBattle_00001D88(poke);
    s32 max = sub_DllBattle_00001D90(poke);
    s32 k_3 = 5;
    s32 k = 0x2e;
    s32 k_2 = 0x50;
    s32 k_4 = 0;
    sub_DllBattle_00001D98(p->m_04, p->m_e0, data_DllBattle_00104AC8[1], data_DllBattle_00104AC8[2], k, k_2, max - now, k_3, k_4);
    s32 rate = sub_DllBattle_000009F8(now - min, max - min, 100);
    sub_DllBattle_000016E8(p->m_04, p->m_e0, 5, 1, 1);
    sub_DllBattle_00001700(p->m_04, p->m_e0, 5, 0);
    sub_DllBattle_000016F8(p->m_04, p->m_e0, 5, rate);
}
extern "C" void sub_DllBattle_00093038(Unk_DllBattle_View93038 *p)
{
    SetTexts(p, p->m_e0, 0x48, 0x4a);
    SetExp(p, p->m_d4->m_00);
}
