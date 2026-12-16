#include "DllField/FieldEvActor.h"

//! DllField:0x000E062C f_DllField_000E062C
bool f_DllField_000E062C(u32, u32, u32, u32 a3)
{
    sub_004DC968(a3);
    return sub_003F297C() == 3;
}

//! DllField:0x000E1724 f_DllField_000E1724
bool f_DllField_000E1724(u32, u32, u32, u32 a3)
{
    sub_004DC968(a3);
    return sub_003F297C() == 3;
}

// not matched: E0D84/E13B8/DE04C/DE08C: game reads m_23c as ldrb but writes the +0x23d byte via ldrh/bic/orr of the halfword

// not matched (game zeroes through r3, we use r2): DllField:0x000DF0D0
void f_DllField_000DF0D0(FieldVObj* o, FieldVArg* a)
{
    a->m_0c = 0;
    o->vf7(a);
}

// not matched (game zeroes through r3, we use r2): DllField:0x000DF144
void f_DllField_000DF144(FieldVObj* o, FieldVArg* a)
{
    a->m_0c = 0;
    o->vf7(a);
}

//! DllField:0x000E0DD0 f_DllField_000E0DD0
bool f_DllField_000E0DD0(u32, FieldCmdCtx* c, u32 a2)
{
    u8* p = c->m_10;
    sub_004E3F90(c->m_00);
    sub_003F1840(p[1], (Unk_Vec3f *)a2);
    return true;
}

//! DllField:0x000E1404 f_DllField_000E1404
bool f_DllField_000E1404(u32, FieldCmdCtx* c, u32 a2)
{
    u8* p = c->m_10;
    sub_004E3F90(c->m_00);
    sub_003F1840(p[1], (Unk_Vec3f *)a2);
    return true;
}

//! DllField:0x000E35C0 f_DllField_000E35C0
bool f_DllField_000E35C0(u32, FieldCmdCtx* c)
{
    return c->m_05 || sub_004CE1BC(c->m_00) != 0;
}

//! DllField:0x000EA1B8 f_DllField_000EA1B8
void f_DllField_000EA1B8(u8 *self)
{
    void *p = f_DllField_0006F9F8(self - 0x38);
    delete (u8 *)p;
}
