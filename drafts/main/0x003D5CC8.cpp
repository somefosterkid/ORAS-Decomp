//@flags: fpreg
//! 0x003D5CC8 sub_main_003D5CC8
#include "types.h"
#include "main/Unk_sub_main_003D5CC8.h"
#include "proto/sub_0011FBB8.h"
#include "proto/sub_0012FE90.h"

extern "C" {
void sub_00126174(s32, s32, s32);
void sub_0045BCCC(Unk_FSBitTable *);
void sub_0045E85C(Unk_FSPart *);
void sub_main_00402508(void *);
s32 sub_main_004D9138(Unk_Src_003D5CC8 *, Unk_Record_003D5CC8 *, u16, s32, s32, s32);
Unk_Heap_003D5CC8 *sub_main_0012BCA4(u32);
void sub_main_004040E4(Unk_Record_003D5CC8 *, u16, Unk_Heap_003D5CC8 *);
void sub_main_003FEF94(Unk_Held_003D5CC8 *, Unk_Pair_003D5CC8, u16, s32, u32);
s32 sub_main_004D8900(Unk_main_flow_0019BFE0_A0 *);
void sub_main_003CAEBC(Unk_Ctx_003D5CC8 *);
void sub_main_003F7578(Unk_Msg_003D5CC8 *);
void sub_main_003F7938(Unk_Msg_003D5CC8 *, s32, u16, s32);
u32 sub_0040404C(u32);
void sub_main_003C8B80(Unk_State_003D5CC8 *, u32 *);
void sub_003C8B34(Unk_State_003D5CC8 *);
s32 sub_main_004D8968(Unk_main_flow_0019BFE0_A0 *);
s32 sub_main_004D8914(Unk_main_flow_0019BFE0_A0 *);
s32 sub_main_004D88CC(Unk_main_flow_0019BFE0_A0 *);
s32 sub_main_003D443C(u16, Unk_Ctx_003D5CC8 *);
void sub_00467104(Unk_Ctx_003D5CC8 *, u16);
void sub_main_003D42E8(Unk_Ctx_003D5CC8 *, u16);
void sub_main_003E8464(Unk_Event_003D5CC8 *, Unk_Ctx_003D5CC8 *, u16);
void sub_003016E0(void *, u32);
void sub_main_003F8358(Unk_Msg_003D5CC8 *, s32, u16, u16, u32 *);
void sub_main_003D99FC(Unk_Work_003D5CC8 *, u16);
s32 sub_main_004D87B0(Unk_Work_003D5CC8 *);
s32 sub_004E45EC(Unk_Held_003D5CC8 *);
s32 sub_main_003FF828(Unk_Held_003D5CC8 *);
s32 sub_main_004D8A80(Unk_Work_003D5CC8 *, u8);
}

static __forceinline void Unk_Print_003D5CC8(u16 id, Unk_Ctx_003D5CC8 *c) {
    Unk_Msg_003D5CC8 *msg = c->m_20;
    s32 v = c->m_1c->m_10;
    u16 n = c->m_1c->m_4;
    u32 buf[32];
    s32 v_in = v;
    sub_003016E0(buf, sizeof(buf));
    if (n > 32) {
        sub_00126174(0, 0, 0);
    }
    sub_main_003F8358(msg, v_in, n, id, buf);
}

static __forceinline Unk_State_003D5CC8 * Step1(Unk_Record_003D5CC8 &data, Unk_State_003D5CC8 *st1) {
    Unk_State_003D5CC8 * st1_in = st1;
    st1_in->Set53(sub_0040404C((u8)data.m_head.m_6));
    return st1_in;
}
static __forceinline void Part1(Unk_Ctx_003D5CC8 *obj1, Unk_Held_003D5CC8 *held_1, Unk_RecordHead_003D5CC8 *obj2, s32 arg2_1) { Unk_Pair_003D5CC8 pair = obj1 -> m_1c -> Get2c ( ) ; sub_main_003FEF94 ( held_1 , pair , obj2-> m_2 , arg2_1 , sub_main_0012BCA4 ( 0x16 ) -> vf13 ( ) ) ; }
extern "C" void sub_main_003D5CC8(Unk_Event_003D5CC8 *self, Unk_Record_003D5CC8 *arg1, bool arg2) {
    s32 h1;
    Unk_Record_003D5CC8 data;
    Unk_Ctx_003D5CC8 *ctx = self->m_1c;
    Unk_Src_003D5CC8 *src = ctx->m_1c;
    sub_0045BCCC(&ctx->m_0->m_table12EC);
    sub_0045E85C(&ctx->m_0->m_part1BEB4);
    sub_main_00402508(self->m_1c->m_18c);
    *ctx->m_17c = true;
    Unk_Ctx_003D5CC8 * h0 = self->m_1c;
    switch ((u8)arg1->m_head.m_0) {
    case 2:
        data = *arg1;
        break;
    case 0:
        sub_00126174(0, 0, 0);
    default:
        s32 h3 = sub_main_004D9138(src, &data, arg1->m_head.m_4, arg1->m_head.m_8 & 0xF, (u8)arg1->m_head.m_8 >> 4, arg1->m_head.m_8 >> 8);
        if (!h3) {
            h1 = 0;
            sub_00126174(0, h1, 0);
            sub_main_004040E4(&data, arg1->m_head.m_2, sub_main_0012BCA4(0x16));
        }
        break;
    }
    if ((u8)data.m_head.m_0 == 4) {
        self->m_1c->m_b0 = self->m_1c->m_78;
    }
    Unk_Held_003D5CC8 *held = self->m_54;
    Part1(self->m_1c, held, &data.m_head, arg2);
    if (sub_main_004D8900(ctx->m_28) == 0xA) {
        sub_main_003CAEBC(ctx);
    }
    sub_main_003F7578(self->m_1c->m_20);
    Unk_Ctx_003D5CC8 * h5 = self->m_1c;
    Unk_Src_003D5CC8 * h4 = self->m_1c->m_1c;
    sub_main_003F7938(h0->m_20, h4->m_10, self->m_1c->m_1c->m_4, h5->m_1c->m_10);
    Unk_State_003D5CC8 *st1 = &ctx->m_120;
    st1->m_4 = data.m_head.m_2;
    st1->m_6 = sub_0040404C((u8)data.m_head.m_6);
    sub_main_003C8B80(st1, data.m_head.m_c);
    Unk_State_003D5CC8 *st1_in = Step1(data, st1);
    {
        Unk_main_flow_0019BFE0_A0 *p = ctx->m_28;
        Unk_State_003D5CC8 *st = &ctx->m_120;
        u16 state = st->m_8;
        if (state == 1 || state == 2) {
            if (!sub_main_004D8968(p)) {
                st->m_8 = 0;
            }
        } else if (state == 3) {
            if (!sub_main_004D8914(p)) {
                st->m_8 = 0;
            }
        } else if (state == 12) {
            if (!sub_main_004D8914(p)) {
                st->m_8 = 0;
            }
        } else if (state == 11) {
            if (!sub_main_004D88CC(p)) {
                st->m_8 = 0;
            }
        } else if ((state == 5 || state == 6) || (state == 7 || state == 8 || state == 10)) {
            st->m_8 = 0;
        }
    }
    ctx->m_40 = data;
    u16 r = sub_main_003D443C(data.m_head.m_2, ctx);
    if (r) {
        sub_00467104(ctx, r);
    }
    sub_main_003D42E8(ctx, data.m_head.m_2);
    sub_main_003E8464(self, ctx, data.m_head.m_2);
    Unk_Print_003D5CC8(data.m_head.m_2, self->m_1c);
    sub_003C8B34(st1_in);
    Unk_FSPart *ev = &self->m_1c->m_0->m_part13140;
    Unk_FSPart * h2 = ev;
    Unk_FSPart * arg3_0 = h2;
    u16 *work = sub_0011FBB8(arg3_0, 0x4056);
    *work = 0;
    {
        Unk_Work_003D5CC8 obj(0, 1);
        sub_main_003D99FC(&obj, data.m_head.m_2);
        Unk_State_003D5CC8 *state = &self->m_1c->m_120;
        if (sub_main_004D87B0(&obj) && sub_0012FE90(h2, 0xAC4)) {
            if (!sub_0012FE90(h2, 0xAC5)) {
                if (!sub_004E45EC(held) && !sub_main_003FF828(held) && !sub_main_004D8A80(&obj, (u8)state->m_6)) {
                    *work = 1;
                }
            } else {
                *work = 3;
            }
        }
    }
}
