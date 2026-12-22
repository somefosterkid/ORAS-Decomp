//@flags: fpreg
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_000079FC.h"
#include "Unk_SafeDelete.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "main/Unk_main_PlainOwners.h"

//! DllPoke3Select:0x00003AF4 _ZN33Unk_DllPoke3SelectVtable_000079FCD1Ev
//! DllPoke3Select:0x00003A40 _ZN33Unk_DllPoke3SelectVtable_000079FCD0Ev
Unk_DllPoke3SelectVtable_000079FC::~Unk_DllPoke3SelectVtable_000079FC()
{
    SafeDelete(m_a0);
    SafeDelete(m_9c);
    SafeDelete(m_90);
    SafeDelete(m_f0);
    ReleaseA();
}
