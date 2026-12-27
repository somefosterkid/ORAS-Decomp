//@flags: fpreg
//! 0x003D4AC0 sub_main_003D4AC0
#include "types.h"
#include "Unk_Time64.h"
#include "Unk_main_vtable_005DEEEC.h"
#include "main/Unk_sub_main_003D4AC0.h"

extern "C" {
void sub_main_004040E4(Unk_sub_main_003D4AC0_Msg *msg, u32 id, u32 a2);
u32 sub_main_00403FB4(int a0);
s32 sub_main_0013E928(Unk_Time64 *t);
s32 sub_main_0013E9F0(Unk_Time64 *t);
s32 sub_main_0016AC24(Unk_Time64 *t);
void sub_main_00462F5C(u8 *p, s32 year, s32 month, s32 day, Unk_sub_main_003D4AC0_List *list);
u32 sub_main_00463D68(u8 *p, u32 a1, u32 a2);
void sub_main_00478B60(u32 index, u32 a1, u32 a2, u32 a3);
void sub_main_00466CDC(u8 *p);
void *sub_main_003B63DC(Unk_sub_main_003D4AC0_List *list, u32 id);
u32 sub_main_004D3024(void *actor, u32 a1);
void sub_main_003B3CF0(void *actor, u32 bit);
u32 sub_main_004D37F0(Unk_sub_main_003D4AC0_List *list, u32 a1);
u32 sub_main_00153310(void *actor);
void sub_main_00463E00(u8 *p, u32 a1, u32 value);
void sub_main_003F12D8(Unk_sub_main_003D4AC0_Ctx *ctx);
}

static __forceinline u32 Call1(void * a0) { return sub_main_00153310(a0); }
extern "C" void sub_main_003D4AC0(Unk_main_vtable_005DEEEC *self, Unk_sub_main_003D4AC0_Ctx *ctx, u32 a2) {
    Unk_sub_main_003D4AC0_Ctx * ctx_self = ctx;
    Unk_sub_main_003D4AC0_Msg msg;
    if (self->m_70 == 0) {
        sub_main_004040E4(&msg, 0x13, a2);
        ctx->m_b0 = msg;
    } else {
        if (ctx->m_0->GetSub129A0()->GetD() == 0) {
            sub_main_004040E4(&msg, 0xE0, a2);
            msg.m_0.m_6 = sub_main_00403FB4(3);
        } else {
            sub_main_004040E4(&msg, 0xE2, a2);
            msg.m_0.m_6 = sub_main_00403FB4(2);
        }
        ctx->m_b0 = msg;
    }
    ctx->m_0->GetSubEF0()->Set152(1);
    Unk_Time64 now;
    sub_001399F0(&now);
    sub_0012B724(&now);
    s32 day = sub_main_0013E928(&now);
    s32 month = sub_main_0013E9F0(&now);
    s32 year = sub_main_0016AC24(&now) - 2000;
    {
        Unk_main_vtable_005DEEEC * self_in = self;
        s32 day_in = day;
        u8 *obj = ctx->m_0->m_17a9c;
        sub_main_00462F5C(obj, year, month, day_in, ctx->m_14);
        u8 *record = ctx->m_0->m_1c8d4;
        sub_main_00478B60(0x233, (u16)sub_main_00463D68(record, 100, 1), 0, 0);
        sub_main_00466CDC(ctx->m_0->m_8);
        Unk_sub_main_003D4AC0_List *list = ctx_self->m_14;
        u32 i = 0;
        while (i < list->GetCount()) {
            void *actor = sub_main_003B63DC(list, i);
            if (sub_main_004D3024(actor, 2) != 0) {
                i++;
            } else {
                sub_main_003B3CF0(actor, 0x27);
                i++;
            }
        }
        if (self_in->m_70 == 0) {
            Unk_sub_main_003D4AC0_List *players = ctx_self->m_14;
            sub_main_00478B60(0xB, Call1(sub_main_003B63DC(players, sub_main_004D37F0(players, 1))), 0, 0);
            Unk_sub_main_003D4AC0_Date *date = ctx_self->m_18;
            u32 ymd = date->GetYear() * 10000;
            sub_main_00463E00(record, 2, ymd + date->GetMonth() * 100 + date->GetDay());
            sub_main_003F12D8(ctx_self);
        }
    }
    sub_00126174(&now);
}
