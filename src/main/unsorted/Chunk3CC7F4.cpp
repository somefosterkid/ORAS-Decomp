#include "Unk_Chunk3CC7F4.h"
#include "Unk_main_vtable_005DEE24.h"

//! code.bin:0x003CE254 sub_003CE254
bool sub_003CE254(const Unk_Mode05* p) { return p->m_05 != 0 && p->m_05 != 4; }

//! code.bin:0x003CFB90 sub_003CFB90
void sub_003CFB90(Unk_main_vtable_005DEE24* p, u16 a, u16 b, u16 c, u16 d) {
    p->m_40 = a;
    p->m_42[0] = b;
    p->m_42[1] = c;
    p->m_42[2] = d;
}

//! code.bin:0x003F2FF4 sub_003F2FF4
void sub_003F2FF4(Unk_Vec12C* p, const Vec3* v) { p->m_12c = *v; }

