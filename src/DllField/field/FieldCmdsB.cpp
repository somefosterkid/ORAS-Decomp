#include "DllField/Unk_Field36.h"
#include "DllField/FieldCmdsB.h"
#include "DllField/Unk_Sub14E380.h"
Unk_Sub14E380* sub_0014E380();

void sub_00484018(void* o, u32 a);
void sub_00483034(void* o, void* a, void* b);
u32 sub_0012BCA4(u32 a);
void sub_0039C45C(void* o, u32 a);
bool f_DllField_00094DF0(void* o);
FieldCmdsBRes* f_DllField_0008C078(Unk_F57Mgr48* m);
FieldCmdsBEnt* f_DllField_00080314(void* o, u32 id, u32* out, u32 z);
void f_DllField_0008DC1C(void* o, u32 v);
bool f_DllField_0008786C(void* r, u32 id, void* v);
void f_DllField_00090648(void* r, u32 id, void* v);
void sub_00463F28(void* o, u32 v);
void sub_0034824C(FieldCmdsBEnt244* e);
void f_DllField_0009203C(void* o, u32 v);
void sub_0014EA9C(u32 a, u32 b, u32 c);
void sub_0044E2D0(void* o, u32 a, f32 f);
u32 sub_004A7114(void* o, u32 a, u32 b);

// not matched (reg alloc: game keeps mgr in r6 and reloads obj100): DllField:0x0005FE6C f_DllField_0005FE6C
u32 f_DllField_0005FE6C(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    Unk_F57Aa0* a = m->m_obj100->m_AA0;
    u32* p = &a->m_1A4;
    sub_00484018(p, 0);
    sub_00483034(p, a, m->m_obj100);
    return 0;
}

//! DllField:0x0005B348 f_DllField_0005B348
u32 f_DllField_0005B348(void* self, u32* args)
{
    Unk_F36Sys* s = sub_003FE92C();
    u32 out = 0;
    FieldCmdsBEnt* e = f_DllField_00080314(f_DllField_0008C078(s->m_sys0C->m_mgr48)->m_36C0, 0x28, &out, 0);
    if (!e) return 0;
    sub_0039C45C(e->m_obj, 0);
    return 0;
}

// not matched (mov r1,#1 vs r0 for the flag store): DllField:0x00058940 f_DllField_00058940
u32 f_DllField_00058940(void* self, u32* args)
{
    Unk_F36Sys* s = sub_003FE92C();
    u32 out = 0;
    void* r = f_DllField_0008C078(s->m_sys0C->m_mgr48)->m_36C0;
    FieldCmdsBEnt* e = f_DllField_00080314(r, 0x27, &out, 0);
    if (!e) return 0;
    FieldCmdsBEnt* e2 = e;
    sub_0039C45C(e2->m_obj, 0);
    e2->m_05 = 1;
    f_DllField_0008DC1C(r, out);
    return 0;
}

// not matched (game evaluates the resource arg first and keeps it in r5): DllField:0x0005CB1C f_DllField_0005CB1C
u32 f_DllField_0005CB1C(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    void* r = f_DllField_0008C078(m)->m_36C0;
    return f_DllField_0008786C(r, 0x21, m->m_obj164->m_0C) == 0;
}

// not matched (same as 5CB1C): DllField:0x0005BC58 f_DllField_0005BC58
u32 f_DllField_0005BC58(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    void* r = f_DllField_0008C078(m)->m_36C0;
    return f_DllField_0008786C(r, 0x20, m->m_obj164->m_0C) == 0;
}

// not matched (same as 5CB1C): DllField:0x0005AF80 f_DllField_0005AF80
u32 f_DllField_0005AF80(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    void* r = f_DllField_0008C078(m)->m_36C0;
    return f_DllField_0008786C(r, 0x1f, m->m_obj164->m_0C) == 0;
}

// not matched (same as 5CB1C): DllField:0x000596DC f_DllField_000596DC
u32 f_DllField_000596DC(void* self, u32* args)
{
    Unk_F57Mgr48* m = sub_003FE92C()->m_sys0C->m_mgr48;
    void* r = f_DllField_0008C078(m)->m_36C0;
    f_DllField_00090648(r, 0x21, m->m_obj164->m_0C);
    return 0;
}

//! DllField:0x00058548 f_DllField_00058548
u32 f_DllField_00058548(void* self, s32* args)
{
    s32 v = args[1];
    Unk_F57Big* b = sub_003FE92C()->m_sys0C->m_obj1C->m_big;
    u32* p = &b->m_1FFF8;
    if (v > 12)
        v = 12;
    else if (v < 0)
        v = 0;
    sub_00463F28(p, (u8)v);
    return 0;
}

//! DllField:0x0007E99C f_DllField_0007E99C
void f_DllField_0007E99C(FieldCmdsBEntTable* t, u32 idx)
{
    FieldCmdsBEnt244* e = &t->m_ents[idx];
    e->m_78 = 0;
    sub_0034824C(e);
}

//! DllField:0x0007E9B8 f_DllField_0007E9B8
void f_DllField_0007E9B8(void* o, u32 idx)
{
    if (idx < 4)
        f_DllField_0009203C(o, idx + 3);
    else
        sub_0014EA9C(0, 0, 0);
}

// not matched (mov r1,#0 scheduled before vldr): DllField:0x0005CB64 f_DllField_0005CB64
u32 f_DllField_0005CB64(FieldCmdsBSelf1C* self)
{
    sub_0044E2D0(self->m_1C->m_24, 0, 1.0f);
    return 1;
}

// not matched (r4/r5 swapped): DllField:0x000585A4 f_DllField_000585A4
u32 f_DllField_000585A4(void* self, u32* args)
{
    u32 v = args[1];
    void* o = sub_0014E380()->m_1C;
    return sub_004A7114(o, v, sub_0012BCA4(8));
}
