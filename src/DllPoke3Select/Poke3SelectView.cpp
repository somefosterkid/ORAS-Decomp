//@flags: fpreg
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007988.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "Unk_SafeDelete.h"

//! DllPoke3Select:0x00002050 _ZN33Unk_DllPoke3SelectVtable_00007988D1Ev
//! DllPoke3Select:0x00001F9C _ZN33Unk_DllPoke3SelectVtable_00007988D0Ev
Unk_DllPoke3SelectVtable_00007988::~Unk_DllPoke3SelectVtable_00007988()
{
    SafeDelete(m_b8);
    SafeDelete(m_a8);
    SafeDelete(m_a4);
    SafeDelete(m_88);
    ReleaseA();
}

extern "C" void f_DllPoke3Select_0000183C(Unk_DllPoke3SelectVtable_00007988 *self);
// the function after this one: the linker turned the tail call into a NOP
extern "C" Unk_DllPoke3SelectVtable_00007988 *f_DllPoke3Select_00002728(Unk_DllPoke3SelectVtable_00007988_Poly *p);

//! DllPoke3Select:0x00002708 Unk_DllPoke3SelectVtable_00007988::vf8
void Unk_DllPoke3SelectVtable_00007988::vf8()
{
    sub_0033DE28(this);
    f_DllPoke3Select_0000183C(this);
    f_DllPoke3Select_00002728(m_a8);
}
