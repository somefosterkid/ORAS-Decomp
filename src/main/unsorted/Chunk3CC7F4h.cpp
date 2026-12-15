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
