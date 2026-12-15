#include "DllField/Unk_FieldScript.h"

Unk_FSSys* sub_003FE92C();
void* sub_0012BCA4(s32 id);
Unk_FSPart* f_DllField_0008C078(Unk_FSDev* d);
void* sub_004E3870(void* obj, u16 v);
void sub_0044D560(void* obj, u32 a, u32 b);
void sub_003FC364(void* obj, u16 a, bool b);
void sub_003FC22C(void* obj, u16 a, bool b);
void sub_003D4284(Unk_FSPart* p, u16 v);
void sub_00462824(Unk_FSPart* p, u16 v);
void sub_00462938(Unk_FSPart* p, u16 v);
void sub_003CCCE0(void* obj, u16 a, u16 b);
void sub_0044D24C(void* obj, u8 a, u8 b);
void sub_0044EA54(void* obj, u8 a, u8 b);
void sub_00402A28(void* obj, u16 a, u8 b);
void sub_0046210C(Unk_FSPart* p, u16 a, u16 b);
u32 sub_004EA314(Unk_FSPart* p, u16 a, void* heap);
u32 sub_004EA578(Unk_FSPart* p, u16 a, u16 b, void* heap);
u32 sub_00463750(Unk_FSPart* p, u16 a, u16 b, void* heap);
u32 sub_004637CC(Unk_FSPart* p, u16 a, u16 b, void* heap);
void sub_004792D0(void* obj, u8 a, u8 b, u32 c, u32 d);
void sub_003F4C54(void* obj, u16 v);
void sub_003F4C5C(void* obj, u16 v);
void sub_003F4C64(void* obj, u16 v);
void sub_003F1560(void* obj, u8 v);
void sub_003F8454(void* obj, u8 v);

//! DllField:0x0005569C f_DllField_0005569C
u32 f_DllField_0005569C(void* self, u32* args)
{
    u32 v = args[1];
    sub_0044D560(sub_003FE92C()->m_sys0C->m_ref1C->m_obj24, v, 10);
    return 0;
}

//! DllField:0x0004BD54 f_DllField_0004BD54
u32 f_DllField_0004BD54(void* self, u32* args)
{
    u16 v = args[1];
    return sub_004E3870(sub_003FE92C()->m_sys0C->m_ref1C->m_obj20, v) != 0;
}

//! DllField:0x0004BA50 f_DllField_0004BA50
u32 f_DllField_0004BA50(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    sub_003FC364(sub_003FE92C()->m_obj10, a, b != 0);
    return 0;
}

//! DllField:0x0004DB8C f_DllField_0004DB8C
u32 f_DllField_0004DB8C(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    sub_003FC22C(sub_003FE92C()->m_obj10, a, b != 0);
    return 0;
}

//! DllField:0x0004BA84 f_DllField_0004BA84
u32 f_DllField_0004BA84(void* self, u32* args)
{
    u16 v = args[1];
    sub_003D4284(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part13140, v);
    return 0;
}

//! DllField:0x0004C110 f_DllField_0004C110
u32 f_DllField_0004C110(void* self, u32* args)
{
    u16 v = args[1];
    sub_00462824(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part3418, v);
    return 0;
}

//! DllField:0x0004CD08 f_DllField_0004CD08
u32 f_DllField_0004CD08(void* self, u32* args)
{
    u16 v = args[1];
    sub_00462938(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_part3418, v);
    return 0;
}

//! DllField:0x0004EFA4 f_DllField_0004EFA4
u32 f_DllField_0004EFA4(void* self, u32* args)
{
    u16 b ;
    u16 a = args[1];
    b = args[2];
    sub_003CCCE0(sub_003FE92C()->m_sys0C->m_ref1C->m_obj190, a, b);
    return 0;
}

//! DllField:0x000505E4 f_DllField_000505E4
u32 f_DllField_000505E4(void* self, u32* args)
{
    Unk_FSDev100* d = sub_003FE92C()->m_sys0C->m_dev48->m_obj100;
    d->m_flag7C->m_b27C = args[1] != 0;
    return 0;
}

//! DllField:0x00051B34 f_DllField_00051B34
u32 f_DllField_00051B34(void* self, u32* args)
{
    u8 b ;
    u8 a = args[1];
    b = args[2];
    sub_0044D24C(sub_003FE92C()->m_sys0C->m_ref1C->m_obj24, a, b);
    return 0;
}

//! DllField:0x00054D7C f_DllField_00054D7C
u32 f_DllField_00054D7C(void* self, u32* args)
{
    u8 b ;
    u8 a = args[1];
    b = args[2];
    sub_0044EA54(sub_003FE92C()->m_sys0C->m_ref1C->m_obj24, a, b);
    return 0;
}

//! DllField:0x00052278 f_DllField_00052278
u32 f_DllField_00052278(void* self, u32* args)
{
    u16 a = args[1];
    u8 b = args[2];
    u8 bCopy = b;
    sub_00402A28(sub_003FE92C()->m_sys0C->m_ref1C->m_obj18C, a, bCopy);
    return 0;
}

//! DllField:0x00053E18 f_DllField_00053E18
u32 f_DllField_00053E18(void* self, u32* args)
{
    u16 b ;
    u16 a = args[1];
    b = args[2];
    sub_0046210C(&sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_partE80, a, b);
    return 0;
}

//! DllField:0x0004BAB8 f_DllField_0004BAB8
u32 f_DllField_0004BAB8(void* self, u32* args)
{
    u16 a = args[1];
    Unk_FSWorldRef* r = sub_003FE92C()->m_sys0C->m_ref1C;
    void* h = sub_0012BCA4(8);
    return sub_004EA314(&r->m_world->m_part2D4, a, h);
}

//! DllField:0x0004C1A0 f_DllField_0004C1A0
u32 f_DllField_0004C1A0(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    Unk_FSWorldRef* r = sub_003FE92C()->m_sys0C->m_ref1C;
    void* h = sub_0012BCA4(8);
    return sub_004EA578(&r->m_world->m_part2D4, a, b, h);
}

//! DllField:0x00051458 f_DllField_00051458
u32 f_DllField_00051458(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    Unk_FSWorldRef* r = sub_003FE92C()->m_sys0C->m_ref1C;
    void* h = sub_0012BCA4(8);
    return sub_00463750(&r->m_world->m_part2D4, a, b, h);
}

//! DllField:0x0005149C f_DllField_0005149C
u32 f_DllField_0005149C(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    Unk_FSWorldRef* r = sub_003FE92C()->m_sys0C->m_ref1C;
    void* h = sub_0012BCA4(8);
    return sub_004637CC(&r->m_world->m_part2D4, a, b, h);
}

//! DllField:0x00052610 f_DllField_00052610
u32 f_DllField_00052610(void* self, u32* args)
{
    u32 a = args[1];
    u32 b = args[2];
    sub_004792D0(sub_003FE92C()->m_sys0C->m_dev48->m_obj100->m_objBC0, a, b, 0, 1);
    return 0;
}

//! DllField:0x0004C34C f_DllField_0004C34C
u32 f_DllField_0004C34C(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    void* p = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_sys0C->m_dev48), a);
    if (p)
        sub_003F4C54(p, b);
    return 0;
}

//! DllField:0x0004C388 f_DllField_0004C388
u32 f_DllField_0004C388(void* self, u32* args)
{
    
    int aCopy = (u16)(args[1]);
    u16 b = args[2];
    void* p = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_sys0C->m_dev48), aCopy);
    if (p)
        sub_003F4C5C(p, b);
    return 0;
}

//! DllField:0x0004C3C4 f_DllField_0004C3C4
u32 f_DllField_0004C3C4(void* self, u32* args)
{
    u16 a = args[1];
    u16 b = args[2];
    void* p = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_sys0C->m_dev48), a);
    if (p)
        sub_003F4C64(p, b);
    return 0;
}

//! DllField:0x0004C8F8 f_DllField_0004C8F8
u32 f_DllField_0004C8F8(void* self, u32* args)
{
    u16 a = args[1];
    u16 aCopy2 = a;
    u8 b = args[2];
    void* p = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_sys0C->m_dev48), aCopy2);
    if (p)
        sub_003F1560(p, b);
    return 0;
}

//! DllField:0x00051B68 f_DllField_00051B68
u32 f_DllField_00051B68(void* self, u32* args)
{
    u16 a = args[1];
    u8 b = args[2];
    u16 aCopy3 = a;
    void* p = sub_004E3870(f_DllField_0008C078(sub_003FE92C()->m_sys0C->m_dev48), aCopy3);
    if (p)
        sub_003F8454(p, b);
    return 0;
}
