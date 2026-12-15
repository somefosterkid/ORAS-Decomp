#include "Unk_Chunk3CC7F4.h"
#include "Unk_Chunk3CC7F4e.h"

void sub_003EFAFC();
u32 sub_0048AF80(u32 range);
u32 sub_0019C400(void* a);
u32 sub_0019C408(void* b);
void sub_003F1840(u32 index, Vec3* out);

//! 0x003DBC5C sub_003DBC5C
void sub_003DBC5C(Unk_Clear20* p) {
    p->m_20 = sub_003EFAFC;
    p->m_24 = 0;
    p->m_28 = 0;
}

//! 0x003EE0D0 sub_003EE0D0
void sub_003EE0D0(Unk_ScaleHalf* p, f32 a, f32 b) {
    p->m_00 = a;
    p->m_04 = b;
    p->m_14 = a * 0.5f;
    p->m_18 = -1.0f;
}

//! 0x003EE7DC sub_003EE7DC
void sub_003EE7DC(Unk_ScaleHalf2* p, f32 a, f32 b) {
    p->m_00 = a;
    p->m_04 = b;
    p->m_1C = a * 0.5f;
    p->m_20 = -1.0f;
}

//! 0x003F2E40 sub_003F2E40
bool sub_003F2E40(u32 a, u32 b) {
    return (a == 3 || a == 4) && (b == 2 || b == 1);
}

//! 0x003F05B0 sub_003F05B0
f32 sub_003F05B0() {
    return (f32)sub_0048AF80(0xFFFF) * 1.5259022e-05f;
}

//! 0x003F2760 sub_003F2760
u32 sub_003F2760(void* a, void* b) {
    u32 r = sub_0019C400(a);
    if (r != 0) {
        r = sub_0019C408(b);
    }
    return r;
}

//! 0x003F2388 sub_003F2388
void sub_003F2388(Unk_Vec3Pair* p, u32 index) {
    p->m_34 = p->m_1C;
    sub_003F1840(index, &p->m_1C);
}

//! 0x003F23B0 sub_003F23B0
void sub_003F23B0(Unk_Vec3Pair* p, const Vec3* v) {
    p->m_34 = p->m_1C;
    p->m_1C = *v;
}
