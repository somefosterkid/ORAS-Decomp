#include "DllField/FieldJ.h"

//! DllField:0x000DDDA4 f_DllField_000DDDA4
void f_DllField_000DDDA4(FieldVObj* o, FieldVArg* a)
{
    o->vf4(a);
}

//! DllField:0x000DF0E4 f_DllField_000DF0E4
void f_DllField_000DF0E4(FieldVObj* o, FieldVArg* a)
{
    o->vf7(a);
}

//! DllField:0x000E2368 f_DllField_000E2368
f32 f_DllField_000E2368()
{
    return 0.1f;
}

//! DllField:0x000E2D94 f_DllField_000E2D94
f32 f_DllField_000E2D94()
{
    return 8.0f;
}

//! DllField:0x000E2DA0 f_DllField_000E2DA0
f32 f_DllField_000E2DA0()
{
    return 0.1666f;
}

//! DllField:0x000E2EEC f_DllField_000E2EEC
f32 f_DllField_000E2EEC()
{
    return 8.0f;
}

// DF0D0/DF144 (clear +0xc then vcall slot 7): zero lands in r3 in the game, r2 here; not reproduced

//! DllField:0x000DEEE0 f_DllField_000DEEE0
FieldEvSlot* f_DllField_000DEEE0(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F4938, 2);
}

//! DllField:0x000DEF3C f_DllField_000DEF3C
FieldEvSlot* f_DllField_000DEF3C(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F493A, 2);
}

//! DllField:0x000DEF98 f_DllField_000DEF98
FieldEvSlot* f_DllField_000DEF98(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F4932, 2);
}

//! DllField:0x000DEFF4 f_DllField_000DEFF4
FieldEvSlot* f_DllField_000DEFF4(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F4930, 2);
}

//! DllField:0x000DF050 f_DllField_000DF050
FieldEvSlot* f_DllField_000DF050(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F4934, 2);
}

//! DllField:0x000DF0AC f_DllField_000DF0AC
FieldEvSlot* f_DllField_000DF0AC(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F4936, 2);
}

//! DllField:0x000DD95C f_DllField_000DD95C
FieldEvSlot* f_DllField_000DD95C(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F495A, 4);
}

//! DllField:0x000DF4C8 f_DllField_000DF4C8
FieldEvSlot* f_DllField_000DF4C8(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F4954, 3);
}

//! DllField:0x000DF524 f_DllField_000DF524
FieldEvSlot* f_DllField_000DF524(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F494B, 3);
}

//! DllField:0x000DF580 f_DllField_000DF580
FieldEvSlot* f_DllField_000DF580(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F494E, 3);
}

//! DllField:0x000DF5DC f_DllField_000DF5DC
FieldEvSlot* f_DllField_000DF5DC(int, FieldEvCtx* c)
{
    return c->m_0c.Set(data_000F4951, 3);
}

//! DllField:0x000DEEA8 f_DllField_000DEEA8
void f_DllField_000DEEA8(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F4938, 2);
    s->m_06 = sub_0048AF80(0x16);
}

//! DllField:0x000DEF04 f_DllField_000DEF04
void f_DllField_000DEF04(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F493A, 2);
    s->m_06 = sub_0048AF80(0x16);
}

//! DllField:0x000DEF60 f_DllField_000DEF60
void f_DllField_000DEF60(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F4932, 2);
    s->m_06 = sub_0048AF80(0x16);
}

//! DllField:0x000DEFBC f_DllField_000DEFBC
void f_DllField_000DEFBC(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F4930, 2);
    s->m_06 = sub_0048AF80(0x16);
}

//! DllField:0x000DF018 f_DllField_000DF018
void f_DllField_000DF018(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F4934, 2);
    s->m_06 = sub_0048AF80(0x16);
}

//! DllField:0x000DF074 f_DllField_000DF074
void f_DllField_000DF074(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F4936, 2);
    s->m_06 = sub_0048AF80(0x16);
}

//! DllField:0x000DD92C f_DllField_000DD92C
void f_DllField_000DD92C(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F495A, 4);
    s->m_06 = sub_0048AF80(0x16);
}

//! DllField:0x000DF490 f_DllField_000DF490
void f_DllField_000DF490(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F4954, 3);
    s->m_06 = sub_0048AF80(0x16);
}

//! DllField:0x000DF4EC f_DllField_000DF4EC
void f_DllField_000DF4EC(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F494B, 3);
    s->m_06 = sub_0048AF80(0x16);
}

//! DllField:0x000DF548 f_DllField_000DF548
void f_DllField_000DF548(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F494E, 3);
    s->m_06 = sub_0048AF80(0x16);
}

//! DllField:0x000DF5A4 f_DllField_000DF5A4
void f_DllField_000DF5A4(int, FieldEvCtx* c)
{
    FieldEvSlot* s = c->m_0c.Set(data_000F4951, 3);
    s->m_06 = sub_0048AF80(0x16);
}

FieldEvSlot* FieldEvSlot::Set(const void* tag, u8 kind)
{
    m_04 = kind;
    m_00 = tag;
    return this;
}
// DE124/DE188/DE0F0/DE14C (set slot +0xc, call sub_004E3B48(g->m_8b4, g)): game keeps r0 live, we allocate r0 for the byte; not reproduced
// E2F4C/E3550/E4938 (phase-0 step then release): armcc loads the flag after the manager here; 8 source orders tried, not reproduced
