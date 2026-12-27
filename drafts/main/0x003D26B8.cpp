//@flags: fpreg
//! 0x003D26B8 sub_main_003D26B8
#include "types.h"
#include "main/Unk_sub_main_003D26B8_003D26B8.h"
extern "C" u8 sub_main_004D3628(const void *);

extern "C" Unk_sub_main_003D26B8_Obj *sub_main_0052B1FC(Unk_sub_main_003D26B8_Mgr *mgr);
extern "C" void sub_main_0052B114(Unk_sub_main_003D26B8_Mgr *mgr);
extern "C" s32 sub_main_0044ED28(s32 a, f32 x);
extern "C" s32 sub_main_00370A04(void);
extern "C" s32 sub_main_00371518(s32 a0, s32 a1);
extern "C" Unk_sub_main_003D26B8_Link *sub_main_00369098(Unk_sub_main_003D26B8_Context *ctx);
extern "C" s32 sub_main_0016A720(u8 *a0, s32 a1);
extern "C" u32 sub_main_003B63DC(Unk_sub_main_003D26B8_Player *p, u32 id);
extern "C" s32 sub_main_00153310(u32 a0);
extern "C" void sub_main_00478B60(u32 index, s32 a1, s32 a2, s32 a3);
extern "C" Unk_sub_main_003D26B8_Task *sub_main_0019C3C0(s32 handle);
extern "C" void sub_main_0019C3C8(s32 a0, s32 *type, s32 *value);
extern "C" Unk_main_Heap *sub_main_0012BC9C(Unk_sub_main_003D26B8_Mgr *mgr);
extern "C" void sub_main_00108D40(Unk_sub_main_003D26B8_Mgr *mgr, Unk_main_vtable_005D47C0 *event);
extern "C" u32 sub_main_004D38E0(Unk_sub_main_003D26B8_Player *p, u32 a);
extern "C" s32 sub_main_004D2D84(u32 id, u8 *data);
extern "C" void sub_main_0012CC5C(Unk_sub_main_003D26B8_Context *ctx, u32 a, u32 b);
extern "C" u8 data_005F63E6;

static __forceinline u32 FindPlayer(Unk_sub_main_003D26B8_Player *const &p) {
    return sub_main_003B63DC(p, sub_main_004D3628(p));
}

static __forceinline u32 LookupPlayer(Unk_sub_main_003D26B8_Player *p) {
    return sub_main_004D38E0(p, sub_main_004D3628(p));
}

extern "C" s32 sub_main_003D26B8(Unk_sub_main_003D26B8_Self *self, Unk_sub_main_003D26B8_Context *ctx) {
    switch (self->m_20) {
    case 0:
        self->m_20 = 1;
        break;
    case 1:
        sub_main_0052B1FC(ctx->m_18)->vf7();
        {
            s32 delay = 0x3C;
            sub_main_0044ED28(delay, 0.3f);
        }
        self->m_20++;
        break;
    case 2:
        if (sub_main_00370A04() != 0) {
            sub_main_00371518(2, 4);
        }
        sub_main_00369098(ctx)->m_28 = self;
        sub_main_0016A720(ctx->m_1c->m_0->m_1c8d4, 0x9B);
        u16 h2 = (u16)sub_main_00153310(FindPlayer(self->m_18));
        const s32 &k = 0;
        const s32 &k_2 = 0;
        sub_main_00478B60(0x235, h2, k, k_2);
        self->m_24 = 0;
        self->m_20++;
        break;
    case 3:
        Unk_sub_main_003D26B8_Self * h0 = self;
        if (self->m_24 != 0) {
            s32 type;
            s32 h1 = sub_main_0019C3C0(self->m_24)->m_2c;
            s32 value;
            sub_main_0019C3C8(h1, &type, &value);
            Unk_sub_main_003D26B8_Player *const &player = h0->m_18;
            switch (type) {
            case 0:
                {
                    Unk_sub_main_003D26B8_Mgr *mgr = ctx->m_18;
                    Unk_main_vtable_005DEE84_003D26B8 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DEE84_003D26B8(sub_main_0012BC9C(mgr));
                    sub_main_00108D40(mgr, event);
                    event->m_1c = value;
                    event->m_20 = sub_main_004D3628(player);
                    break;
                }
            case 1:
                {
                    Unk_sub_main_003D26B8_Mgr *mgr = ctx->m_18;
                    Unk_main_vtable_005DF104_003D26B8 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF104_003D26B8(sub_main_0012BC9C(mgr));
                    sub_main_00108D40(mgr, event);
                    event->m_1c = value;
                    event->m_20 = sub_main_004D3628(player);
                    break;
                }
            case 2:
                {
                    Unk_sub_main_003D26B8_Mgr *mgr = ctx->m_18;
                    Unk_main_vtable_005DEFF8_003D26B8 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DEFF8_003D26B8(sub_main_0012BC9C(mgr));
                    sub_main_00108D40(mgr, event);
                    event->m_1c = value;
                    event->m_20 = sub_main_004D3628(player);
                    break;
                }
            }
            self->m_20 = 4;
        }
        break;
    case 4:
        break;
    case 5:
        self->m_20 = 2;
        break;
    case 6:
        {
            data_005F63E6 = 0;
            sub_main_0052B114(ctx->m_18);
            {
                s32 delay = 0x1E;
                sub_main_0044ED28(delay, 1.0f);
            }
            Unk_sub_main_003D26B8_World *world = ctx->m_1c;
            Unk_sub_main_003D26B8_Player * h3 = world->m_14;
            u32 id = LookupPlayer(h3);
            sub_main_0012CC5C(ctx, id, sub_main_004D2D84(id, world->m_0->m_129a0));
            self->m_20++;
            break;
        }
    case 7:
        return 1;
    }
    return 0;
}
