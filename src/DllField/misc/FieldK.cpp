#include "DllField/FieldJ.h"
#include "proto/f_DllField_0006644C.h"


//! DllField:0x000E2EF8 f_DllField_000E2EF8
f32 f_DllField_000E2EF8()
{
    return 0.1666f;
}

//! DllField:0x000E0D48 f_DllField_000E0D48
void f_DllField_000E0D48(int, FieldEvCtx* c)
{
    f_DllField_0006644C(c);
}

//! DllField:0x000E137C f_DllField_000E137C
void f_DllField_000E137C(int, FieldEvCtx* c)
{
    f_DllField_0006644C(c);
}

//! DllField:0x000E2FBC f_DllField_000E2FBC
bool f_DllField_000E2FBC(int, FieldEvCtx* c)
{
    return sub_004CE1BC(c->m_00) != 0;
}

//! DllField:0x000E11F0 f_DllField_000E11F0
bool f_DllField_000E11F0(int, FieldEvCtx* c)
{
    return sub_004CE1BC(c->m_00) != 0;
}

//! DllField:0x000DCEF4 f_DllField_000DCEF4
void f_DllField_000DCEF4(int, FieldEvCtx* c)
{
    FieldEvGameSys* g = c->m_00;
    c->m_08 = 0x3c;
    sub_003FB1B4(g, 0x98, 9);
}

//! DllField:0x000DCF18 f_DllField_000DCF18
void f_DllField_000DCF18(int, FieldEvCtx* c)
{
    FieldEvGameSys* g = c->m_00;
    c->m_08 = 0x3c;
    sub_003FB1B4(g, 0x98, 9);
}

//! DllField:0x000E9028 _ZThn116_N11FieldHost747vfSet8dEih
bool FieldHost74::vfSet8d(int, u8 v)
{
    m_8d = v;
    return true;
}

//! DllField:0x000E90F4 _ZThn116_N11FieldHost747vfSet89Eih
bool FieldHost74::vfSet89(int, u8 v)
{
    m_89 = v;
    return true;
}

//! DllField:0x000E91E4 _ZThn116_N11FieldHost747vfSet80Eih
bool FieldHost74::vfSet80(int, u8 v)
{
    m_80 = v;
    return true;
}

//! DllField:0x000E9370 _ZThn116_N11FieldHost747vfSet91Eih
bool FieldHost74::vfSet91(int, u8 v)
{
    m_91 = v;
    return true;
}

void FieldPad74::vfPad() {}
bool FieldIf74::vfSet8d(int, u8) { return false; }
bool FieldIf74::vfSet89(int, u8) { return false; }
bool FieldIf74::vfSet80(int, u8) { return false; }
bool FieldIf74::vfSet91(int, u8) { return false; }

// DB474/DCF38/DE244/DF2DC/DF78C/DF8FC (release the resource at +0x20 of the event ctx): game copies ctx to r0 first, 11-15 words differ in 6 source forms; not reproduced
