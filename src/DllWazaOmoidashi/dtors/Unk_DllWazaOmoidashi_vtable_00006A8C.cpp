#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006A8C.h"
#include "Unk_SafeDelete.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "main/Unk_main_PlainOwners.h"

extern "C" void sub_0033DC04(Unk_main_vtable_005DCCE8* a0);
extern "C" void sub_00347608(Unk_DllWazaOmoidashi_vtable_00006A8C_Poly* a0);
extern "C" void* sub_00347454(Unk_DllWazaOmoidashi_vtable_00006A8C_Poly* a0);

//! DllWazaOmoidashi:0x00003944 _ZN36Unk_DllWazaOmoidashi_vtable_00006A8CD1Ev
//! DllWazaOmoidashi:0x00003934 _ZN36Unk_DllWazaOmoidashi_vtable_00006A8CD0Ev
Unk_DllWazaOmoidashi_vtable_00006A8C::~Unk_DllWazaOmoidashi_vtable_00006A8C()
{
    SafeDelete(m_a0);
    SafeDelete(m_9c);
    SafeDelete(m_98);
    sub_00347454(m_a8);
    sub_00347608(m_a8);
    SafeDelete(m_a8);
    sub_0033DC04(m_94);
    SafeDelete(m_94);
    ReleaseA();
    SafeDelete(m_ac);
}
