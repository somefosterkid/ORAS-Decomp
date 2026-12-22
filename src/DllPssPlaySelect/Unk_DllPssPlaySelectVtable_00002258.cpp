#include "types.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002258.h"

void sub_0033B918(void *self, u8 v);
void sub_0044FC88(u32 a, u32 b, s32 c, u32 d);

void Unk_DllPssPlaySelectVtable_00002258::SetMode(u8 mode)
{
    m_20->m_mode = mode;
    m_25 = 1;
    sub_0033B918(m_4, 0);
}

//! DllPssPlaySelect:0x000002E4 Unk_DllPssPlaySelectVtable_00002258::vf0
void Unk_DllPssPlaySelectVtable_00002258::vf0()
{
    sub_0044FC88(0x60008, 0, -1, 0);
    SetMode(1);
}

//! DllPssPlaySelect:0x00000324 Unk_DllPssPlaySelectVtable_00002258::vf1
void Unk_DllPssPlaySelectVtable_00002258::vf1() { SetMode(0); }

//! DllPssPlaySelect:0x00000340 Unk_DllPssPlaySelectVtable_00002258::vf5
void Unk_DllPssPlaySelectVtable_00002258::vf5() { SetMode(5); }

//! DllPssPlaySelect:0x00000360 Unk_DllPssPlaySelectVtable_00002258::vf3
void Unk_DllPssPlaySelectVtable_00002258::vf3() { SetMode(3); }

//! DllPssPlaySelect:0x00000380 Unk_DllPssPlaySelectVtable_00002258::vf4
void Unk_DllPssPlaySelectVtable_00002258::vf4() { SetMode(4); }

//! DllPssPlaySelect:0x000003A0 _ZN35Unk_DllPssPlaySelectVtable_00002258D0Ev
//! DllPssPlaySelect:0x000003F4 _ZN35Unk_DllPssPlaySelectVtable_00002258D1Ev
Unk_DllPssPlaySelectVtable_00002258::~Unk_DllPssPlaySelectVtable_00002258()
{
    ReleaseView();
}
