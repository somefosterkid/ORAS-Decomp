//@flags: fpreg
//! 0x003E8C68 sub_main_003E8C68
#include "types.h"
#include "main/Unk_main_sub_003E8C68_003E8C68.h"
#include "main/Unk_main_sub_003E8C68.h"
extern "C" u8 sub_main_004C5018(const void *);

extern "C" void sub_00126174(...);
extern "C" u8 data_00587644[];
extern "C" Unk_main_3E8C68_Mon *sub_main_004D38E0(Unk_main_struct_001D6CD8_A2 *p, u32 i);
extern "C" u32 sub_main_0014FD54(Unk_main_3E8C68_Mon *mon);
extern "C" void sub_main_003B61FC(Unk_main_struct_001D6CD8_A2 *p, u32 i, Unk_main_3E8C68_Mon *mon);
extern "C" void sub_main_003B6720(Unk_main_struct_001D6CD8_A2 *a, Unk_main_struct_001D6CD8_A2 *b);
extern "C" void sub_main_003B57D4(Unk_main_struct_001D6CD8_A2 *p);
extern "C" void sub_main_003B6404(Unk_main_struct_001D6CD8_A2 *p);
extern "C" void sub_main_003B6484(Unk_main_struct_001D6CD8_A2 *p);
extern "C" void sub_main_003E8A74(Unk_main_3E8C68_003E8C68 *self, Unk_main_struct_001D6CD8_A2 *p);
extern "C" void sub_main_0046EDE0(Unk_main_3E8C68_World_003E8C68 *world, u8 *flags, u32 a);
extern "C" Unk_main_3E8C68_Mon *sub_main_003B63DC(Unk_main_struct_001D6CD8_A2 *p, u32 i);
extern "C" u32 sub_main_004D3024(Unk_main_3E8C68_Mon *mon, u32 mode);
extern "C" s32 sub_main_00153310(Unk_main_3E8C68_Mon *mon);
extern "C" u32 sub_main_004D192C(Unk_main_3E8C68_Mon *mon);
extern "C" void sub_main_003B575C(Unk_main_3E8C68_Mon *mon, u32 a);
extern "C" void sub_main_00462C40(u32 *p, s32 v);
extern "C" void sub_main_00462CA4(u32 *p, s32 v);
extern "C" s32 sub_main_00168F1C(Unk_main_3E8C68_Mon *mon);
extern "C" void sub_main_00402D48(void *p);
extern "C" u32 sub_main_0012BCA4(u32 a);
extern "C" Unk_main_3E8C68_Res *sub_main_004D88E8(Unk_main_3E8C68_Res *res);
extern "C" void sub_main_0046F4F8(Unk_main_3E8C68_Mon *mon, u32 *data, Unk_main_3E8C68_Res *res, u32 a);
extern "C" Unk_main_3E8C68_Res *sub_main_004D8A64(Unk_main_3E8C68_Res *res);
extern "C" void sub_main_0046973C(u32 a, Unk_main_3E8C68_Res *res, Unk_main_3E8C68_Mon *mon, Unk_main_3E8C68_World_003E8C68 *world, u32 b, u32 c);
extern "C" u32 sub_main_004D1478(Unk_main_3E8C68_Mon *mon);
extern "C" void sub_main_0013A1EC(Unk_main_3E8C68_Mon *mon);
extern "C" Unk_main_3E8C68_Heap *sub_main_0012BC9C(Unk_main_3E8C68_Mgr *mgr);
extern "C" void *sub_main_001235A8(u32 size, Unk_main_3E8C68_Heap *heap);
extern "C" Unk_main_3E8C68_Event_003E8C68 *sub_main_003D098C(void *mem, Unk_main_3E8C68_Heap *heap);
extern "C" void sub_main_00108D40(Unk_main_3E8C68_Mgr *mgr, Unk_main_3E8C68_Event_003E8C68 *event);
extern "C" void sub_main_0046DB04(Unk_main_3E8C68_Work_003E8C68 *work, Unk_main_3E8C68_Context_003E8C68 *ctx, s8 a);
extern "C" s32 sub_main_004D34F0(Unk_main_3E8C68_Mon *mon, Unk_main_3E8C68_Work_003E8C68 *work, Unk_main_struct_001D6CD8_A2 *p, u16 *a, s32 *b);
extern "C" void sub_main_0044D280(u32 a, u32 b, u32 c);
extern "C" u32 sub_main_004A6E48(Unk_main_3E8C68_Context_003E8C68 *ctx);

static __forceinline u32 Count(const Unk_main_struct_001D6CD8_A2 *p) {
    return sub_main_004C5018(p);
}


static __forceinline void SetupEvent(Unk_main_3E8C68_Event_003E8C68 *event, Unk_main_3E8C68_Listener_003E8C68 *listener) {
    if (event->m_20 == 0) {
        event->m_20 = listener;
    } else {
        sub_00126174(0, 0, 0);
    }
    event->m_1c = 0xC;
    event->m_34 = event;
    event->m_38 = listener;
    event->m_30 = 0;
    event->m_2c = 0;
    event->m_49 = 0;
}
extern "C" void sub_main_003697B0(Unk_main_3E8C68_Order *order, void *a, Unk_main_3E8C68_Record *record);
static __forceinline void SetRecord(Unk_main_3E8C68_Record *r, Unk_main_struct_001D6CD8_A2 *party, u32 index, u16 a, s32 b, u32 *data) {
    r->m_4 = index;
    r->m_0 = party;
    r->m_8 = a;
    r->m_c = b;
    r->m_10 = 1;
    r->m_11 = 1;
    r->m_12 = 1;
    r->m_13 = 0;
    r->m_14 = data;
    r->m_18 = 0;
    r->m_1c = 0;
}
static __forceinline bool Ask1(Unk_main_3E8C68_003E8C68 *self, u32 i) {
    if (self->m_18->m_155[i]) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_003E8C68(Unk_main_3E8C68_003E8C68 *self, Unk_main_3E8C68_Context_003E8C68 *ctx) {
    Unk_main_3E8C68 *self_t = (Unk_main_3E8C68 *)self;
    Unk_main_3E8C68_Context *ctx_t = (Unk_main_3E8C68_Context *)ctx;
    s32 current;
    Unk_main_3E8C68_World_003E8C68 *world;
    s32 found;
    Unk_main_struct_001D6CD8_A2 *other;
    Unk_main_struct_001D6CD8_A2 *party;
    u32 n;
    s32 slot;
    s32 count;
    Unk_main_3E8C68_Mon *src;
    Unk_main_3E8C68_Mon *mon;
    void *p;
    u32 kind;
    u32 *data;
    Unk_main_3E8C68_Res *res;
    Unk_main_3E8C68_Mgr *mgr;
    void *mem;
    Unk_main_3E8C68_Event_003E8C68 *event;
    world = ctx->m_1c;
    switch (self->m_48) {
    case 0:
        if (self->m_18->m_0 == 0 || self->m_18->m_0 == 1) {
            found = 0;
            {
                Unk_main_struct_001D6CD8_A2 * *g_14 = &world->m_14;
                current = (*g_14)->m_19;
                other = self->m_18->m_4c;
                if (!(self->m_70.m_8)) {
                    party = world->m_14;
                    n = Count(other);
                    if (Count(party) != n) {
                        sub_00126174(0, 0, 0);
                    }
                    for (u32 i = 0; i < n; i++) {
                        u32 a = sub_main_0014FD54(sub_main_004D38E0(party, i));
                        u32 b = sub_main_0014FD54(sub_main_004D38E0(other, i));
                        self->m_3c[i] = a < b;
                        self_t->m_42[i] = self_t->m_18->m_15b[i] != 0;
                        if (i == current && Ask1(self, i)) {
                            found = 1;
                        }
                    }
                    sub_main_003B6720(world->m_14, self->m_18->m_4c);
                } else {
                    party = world->m_14;
                    for (u32 i = 0, n = Count(other); i < n; i++) {
                        src = sub_main_004D38E0(other, i);
                        slot = self->m_70.m_9[i];
                        u32 a = sub_main_0014FD54(sub_main_004D38E0(party, slot));
                        u32 b = sub_main_0014FD54(src);
                        self->m_3c[slot] = a < b;
                        self->m_42[slot] = self->m_18->m_15b[i] != 0;
                        sub_main_003B61FC(party, slot, src);
                        if (slot == current && self->m_18->m_155[i]) {
                            found = 1;
                        }
                    }
                }
                if (found) {
                    sub_main_003B57D4(world->m_14);
                }
                Unk_main_struct_001D6CD8_A2 * h2 = world->m_14;
                party = h2;
                sub_main_003B6404(party);
                sub_main_003B6484(party);
                if (self->m_18->m_11c == 1) {
                    sub_main_003E8A74(self, party);
                }
                sub_main_0046EDE0(world, self->m_18->m_155, self->m_18->m_11);
                {
                    s32 rc = Count(party);
                    count = rc;
                }
                for (s32 i = 0; i < count; i++) {
                    mon = sub_main_003B63DC(party, i);
                    if (!sub_main_004D3024(mon, 2) && sub_main_00153310(mon) && sub_main_004D192C(mon) == 0x1E) {
                        sub_main_003B575C(mon, 0);
                    }
                }
                if (self->m_18->m_118 > 0) {
                    sub_main_00462C40(&ctx->m_1c->m_0->m_3418, self->m_18->m_118);
                } else if (self->m_18->m_118 < 0) {
                    sub_main_00462CA4(&ctx->m_1c->m_0->m_3418, -self->m_18->m_118);
                }
                if (self->m_18->m_a8 & 1) {
                    p = ctx->m_1c->m_184;
                    if (sub_main_00168F1C(sub_main_003B63DC(self->m_18->m_50, 0))) {
                        sub_main_00402D48(p);
                        sub_00126174(1, data_00587644);
                    }
                }
                if (self->m_18->m_11c != 5) {
                    self->m_48 = 4;
                } else {
                    kind = sub_main_0012BCA4(8);
                    mon = sub_main_003B63DC(self->m_18->m_50, self->m_18->m_11d);
                    self->m_20.m_18 = mon;
                    self->m_20.m_0 = 1;
                    self->m_20.m_10 = mon;
                    data = &ctx->m_1c->m_0->m_129a0;
                    res = sub_main_004D88E8(self->m_1c);
                    sub_main_0046F4F8(self->m_20.m_18, data, res, kind);
                    sub_main_0046973C(1, sub_main_004D8A64(self->m_1c), self->m_20.m_18, world, 0, 1);
                    u32 h0 = sub_main_004D1478(self->m_20.m_18);
                    if (h0 == 0xE) {
                        sub_main_0013A1EC(self->m_20.m_18);
                    }
                    self->m_48 = 2;
                }
                return 0x21;
            }
        }
        self->m_48 = 7;
        break;
    case 1:
        break;
    case 2:
        {
            mgr = ctx->m_18;
            mem = sub_main_001235A8(sizeof(Unk_main_3E8C68_Event_003E8C68), sub_main_0012BC9C(mgr));
            event = static_cast<Unk_main_3E8C68_Event_003E8C68 *>(mem);
            if (mem != 0) {
                Unk_main_3E8C68_Mgr * h1 = mgr;
                event = sub_main_003D098C(mem, sub_main_0012BC9C(h1));
            }
            sub_main_00108D40(mgr, event);
            SetupEvent(event, &self->m_20);
            self->m_48 = 3;
            break;
        }
    case 3:
        self->m_48 = 4;
        break;
    case 4:
        self->m_4c = 0;
        self->m_48 = 5;
    case 5:
        {
            party = world->m_14;
            for (n = Count(party); self->m_4c < n; self->m_4c++) {
                if (self->m_3c[self->m_4c]) {
                    Unk_main_3E8C68_Work_003E8C68 work;
                    s32 b;
                    u16 a = 0;
                    sub_main_0046DB04(&work, ctx, (s8)self->m_42[self->m_4c]);
                    if (sub_main_004D34F0(sub_main_003B63DC(party, self->m_4c), &work, party, &a, &b)) {
                        SetRecord(&self_t->m_50, party, self_t->m_4c, a, b, &ctx_t->m_1c->m_0->m_129a0);
                        sub_main_003697B0(&self_t->m_70, ctx_t->m_14, &self_t->m_50);
                        self->m_48 = 6;
                        sub_main_0044D280(0x1002C, 0x3C, 0);
                        return 0;
                    }
                }
            }
            self->m_48 = 7;
            return 0x21;
        }
    case 6:
        if (!sub_main_004A6E48(ctx)) {
            sub_00126174(&self->m_70);
            self->m_48 = 5;
            self->m_4c++;
        }
        break;
    case 7:
        return 1;
    }
    return 0;
}
