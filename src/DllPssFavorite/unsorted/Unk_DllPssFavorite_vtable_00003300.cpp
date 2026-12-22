//@flags: fpreg
#include "DllPssFavorite/Unk_DllPssFavorite_vtable_00003300.h"

int sub_0044FC88(u32 a, u32 b, s32 c, u32 d);
void sub_0033B918(Unk_DllPssFavorite_vtable_00003300_Poly* p, u32 v);

// each slot starts the same request and tells the owner which state was entered

//! DllPssFavorite:0x00000624 Unk_DllPssFavorite_vtable_00003300::vf0
void Unk_DllPssFavorite_vtable_00003300::vf0() {
    sub_0044FC88(0x60008, 0, -1, 0);
    m_25 = 1;
    m_20->m_28 = 1;
    sub_0033B918(m_4, 0);
}

//! DllPssFavorite:0x0000044C Unk_DllPssFavorite_vtable_00003300::vf1
void Unk_DllPssFavorite_vtable_00003300::vf1() {
    sub_0044FC88(0x60003, 0, -1, 0);
    m_25 = 1;
    SetMode(0);
    sub_0033B918(m_4, 0);
}

//! DllPssFavorite:0x00000490 Unk_DllPssFavorite_vtable_00003300::vf2
void Unk_DllPssFavorite_vtable_00003300::vf2(const Unk_Vec4f* v) {
    m_20->m_18 = *v;
    sub_0044FC88(0x6002F, 0, -1, 0);
    m_25 = 1;
    SetMode(2);
    sub_0033B918(m_4, 0);
}

void Unk_DllPssFavorite_vtable_00003300::SetMode(u8 mode) {
    m_20->m_28 = mode;
}

//! DllPssFavorite:0x00000664 _ZN34Unk_DllPssFavorite_vtable_00003300D0Ev
//! DllPssFavorite:0x000006B8 _ZN34Unk_DllPssFavorite_vtable_00003300D1Ev
Unk_DllPssFavorite_vtable_00003300::~Unk_DllPssFavorite_vtable_00003300()
{
    ReleaseView();
}
