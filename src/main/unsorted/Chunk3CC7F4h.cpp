#include "Unk_Chunk3CC7F4.h"

f32 sub_003D4184(f32 x);

//! 0x003E8450 sub_003E8450
void sub_003E8450(Unk_Short128* p) { Unk_Short08* q = &p->m_120; q->m_08 = 0; }

//! 0x003E85F8 sub_003E85F8
void sub_003E85F8(Unk_Short128* p) { Unk_Short08* q = &p->m_120; q->m_08 = 0; }

//! 0x003EC19C sub_003EC19C
void sub_003EC19C(Unk_Float08* p) {
    p->m_08 = sub_003D4184(p->m_08);
    p->m_0C = sub_003D4184(p->m_0C);
}

//! 0x003D4254 sub_003D4254
bool sub_003D4254(s32 n) {
    if (n <= 0 || (u32)n > 0x4E) {
        sub_0014EA9C(0, 0, 0);
        return false;
    }
    return true;
}

//! 0x003CCBB8 sub_003CCBB8
u16 sub_003CCBB8(u32 index) {
    if (index >= 0xB) {
        sub_0011F074(0, 0, 0);
    }
    return data_0058530C[index];
}

//! 0x003D98F4 sub_003D98F4
Unk_Rec12* sub_003D98F4(u32 index) {
    Unk_Rec12* t = data_0063085C;
    if (index < 8) return &t[index];
    sub_0014EA9C(0, 0, 0);
    return &t[1];
}

//! 0x003D9680 sub_003D9680
void sub_003D9680(u32 v) {
    for (u32 i = 0; i < 0x20; i++) {
        data_006306CC.m_04[i].Clear();
    }
    data_006306CC.m_00 = v;
}

//! 0x003EE288 sub_003EE288
void sub_003EE288(void* self, Unk_Ctx48* ctx) {
    Unk_Obj174* o = ctx->m_48;
    if (o) {
        if (o->m_174) sub_0019C490(o->m_174, 1);
        sub_0019C448(o);
    }
}

void Unk_Entry8::Clear() {
    m_00 = 0;
    m_04 = 0;
    m_06 = 0;
}

//! 0x003CE714 sub_003CE714
bool sub_003CE714(u32 id) {
    for (u32 i = 0; i < 12; i += 2) {
        if (data_00587350[i].m_02 == id || data_00587350[i + 1].m_02 == id) return true;
    }
    return false;
}

// not matched: 0x003D2B54 (bounds-checked handler table call; the shared 'return true' tail is duplicated)

//! 0x003CC7F4 sub_003CC7F4
bool sub_003CC7F4(u32 id) {
    for (u32 i = 0; i < 20; i += 2) {
        if (data_00585396[i] == id || data_00585396[i + 1] == id) return true;
    }
    return false;
}

// not matched: 0x003F172C (Vec3 +=, vldr order), 0x003F1948 (s8 return gets sxtb, s32 reschedules)

//! 0x003E9CA8 sub_003E9CA8
s32 sub_003E9CA8(u32 x, u32 y) {
    s32 n = 0;
    for (u32 i = 0; i < 8; i++) {
        x = data_00581C4E[x];
        n++;
        if (x == y) break;
    }
    if (n > 4) n -= 8;
    return n;
}

//! 0x003D9F4C sub_003D9F4C
void sub_003D9F4C(Unk_Exit14* self, Unk_Ctx48* ctx) {
    if (self->m_04->m_14 == 0 && self->m_0C == 1) {
        sub_003D7FD8(ctx->m_48->m_174, ctx, 0);
    }
    if (self->m_04) {
        sub_00139DA4(self->m_04);
        self->m_04 = 0;
    }
}

//! 0x003DCF98 sub_003DCF98
void sub_003DCF98(Unk_Exit0* self, Unk_Ctx48* ctx) {
    if (self->m_04->m_00 == 0 && self->m_0C == 1) {
        sub_003D7FD8(ctx->m_48->m_174, ctx, 0);
    }
    if (self->m_04) {
        sub_00139DA4(self->m_04);
        self->m_04 = 0;
    }
}

//! 0x003DCFE4 sub_003DCFE4
void sub_003DCFE4(Unk_Exit0* self, Unk_Ctx48* ctx) {
    if (self->m_04->m_00 == 0 && self->m_0C == 1) {
        sub_003D7FD8(ctx->m_48->m_174, ctx, 0);
    }
    if (self->m_04) {
        sub_00139DA4(self->m_04);
        self->m_04 = 0;
    }
}

//! 0x003CCC38 sub_003CCC38
bool sub_003CCC38(u32 id) {
    if (data_0058537C[0] == id) return true;
    for (u32 i = 1; i < 13; i += 2) {
        if (data_0058537C[i] == id || data_0058537C[i + 1] == id) return true;
    }
    return false;
}

//! 0x003D3FE8 sub_003D3FE8
u32 sub_003D3FE8(u32 id) {
    for (s32 i = 0; i < 12; i += 2) {
        if (data_00586E28[i].m_02 == id) return data_00586E28[i].m_00;
        if (data_00586E28[i + 1].m_02 == id) return data_00586E28[i + 1].m_00;
    }
    return 12;
}

//! 0x003F3EEC sub_003F3EEC
u32 sub_003F3EEC(u32 kind) {
    switch (kind) {
    case 0: return 0x41;
    case 10:
    case 14: return 0x43;
    case 15: return 0x44;
    case 16: return 0x45;
    case 17: return 0x46;
    case 19: return 0x47;
    }
    return kind;
}

//! 0x003F3F3C sub_003F3F3C
u32 sub_003F3F3C(u32 kind) {
    switch (kind) {
    case 0: return 0x38;
    case 10:
    case 14: return 0x3A;
    case 15: return 0x3B;
    case 16: return 0x3C;
    case 17: return 0x3D;
    case 19: return 0x3E;
    }
    return kind;
}

// not matched: 0x003E7AD8 (three calls through m_04->m_274; r4/r5 swapped)

//! 0x003D2F44 sub_003D2F44
u32 sub_003D2F44(const Unk_Kind0C* p) {
    if (p->m_0D < 7) return 2;
    u32 k = p->m_0C;
    if (k == 4 || k == 0xD || k == 0xE || k == 0xF || k == 0x10 || k == 0x11 || k == 0x12 || k == 0x13) {
        if (p->m_04 & 0x400) return 0;
    }
    return 1;
}

//! 0x003DB854 sub_003DB854
void sub_003DB854(Unk_SlotTable20* t, u32 index, u16 a, u32 b, u16 c) {
    if (index < t->m_02 && t->m_0C) {
        Unk_Slot20* e = &t->m_0C[index];
        if (e->m_06 == 0) {
            e->m_08 = a;
            e->m_0A = c;
            e->m_10 = b;
            return;
        }
    }
    sub_0014EA9C(0, 0, 0);
}

//! 0x003DB944 sub_003DB944
void sub_003DB944(Unk_SlotTable24* t, u32 index, u16 a, u16 b, u16 c) {
    if (index < t->m_08 && t->m_18) {
        Unk_Slot24* e = &t->m_18[index];
        if (e->m_08 == 0) {
            e->m_0C = a;
            e->m_0E = c;
            e->m_14 = b;
            return;
        }
    }
    sub_0014EA9C(0, 0, 0);
}

// not matched: 0x003CCB10 (9-entry key search, game walks a pointer in r0), 0x003D4284 (nested 42x4 table loop, game keeps index math and bound 4 in registers)

// not matched: 0x003DCF24 (signed step count walking two byte tables; armcc merges the two loops)

// not matched: 0x003D9888 (slot search with clamp: value lands in r3 instead of r0, 5 forms tried)

//! 0x003CE21C sub_003CE21C
u32 sub_003CE21C(const Unk_Mode04* p) {
    u32 v = p->m_04;
    u32 r = 0;
    if (v != 0) {
        if (v == 1) {
            r = 1;
        } else if (v == 2) {
            r = 2;
        } else if (v == 3) {
            r = 3;
        } else {
            r = 1;
        }
    }
    return r;
}

// not matched: 0x003E70D4 0x003E7138 0x003E767C (state==4 -> two calls; armcc tail-calls the last one, the game uses bl + pop)
