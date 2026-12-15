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
