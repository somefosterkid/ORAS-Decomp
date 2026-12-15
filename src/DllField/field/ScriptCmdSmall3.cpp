// WIP: all five differ only in register allocation (r4/r5/r6/r7 order of the unpacked args);
// declaration order (all 24 permutations of 4DA00) and direct-argument forms did not help.
#include "DllField/Unk_FieldScript.h"

Unk_FSSys* sub_003FE92C();
void sub_003DB854(void* obj, u16 a, u16 b, s16 c, u16 d);
void sub_003DB944(void* obj, u16 a, u16 b, s16 c, u16 d);
void sub_003DBA30(void* obj, u16 a, u16 b, s16 c, u16 d);
void sub_004670BC(Unk_FSPart* p, u32 v);
void sub_00467080(Unk_FSPart* p, u8 a, u8 b);
void sub_00484018(Unk_FSPart* p, u16 v);

//! DllField:0x0004DA00 f_DllField_0004DA00
u32 f_DllField_0004DA00(void* self, u32* args)
{
    s16 c ;
    u16 b ;
    u16 a = args[1];
    b = args[2];
    c = args[3];
    u16 d = args[4];
    sub_003DB854(sub_003FE92C()->m_sys0C->m_ref1C->m_obj1C, a, b, c, d);
    return 0;
}

//! DllField:0x0004ED50 f_DllField_0004ED50
u32 f_DllField_0004ED50(void* self, u32* args)
{
    u32 * args_t84 = args;
    u32 * args_t1 = args_t84;
    u16 b = args[2];
    s16 c = args[3];
    u16 a = args_t1[1];
    u16 d = args[4];
    sub_003DB944(sub_003FE92C()->m_sys0C->m_ref1C->m_obj1C, a, b, c, d);
    return 0;
}

//! DllField:0x0004F028 f_DllField_0004F028
u32 f_DllField_0004F028(void* self, u32* args)
{
    u16 b = args[2];
    s16 c = args[3];
    u32 * args_t55 = args;
    u32 * args_t55_t57 = args_t55;
    u16 a = args_t55_t57[1];
    u16 d = args[4];
    sub_003DBA30(sub_003FE92C()->m_sys0C->m_ref1C->m_obj1C, a, b, c, d);
    return 0;
}

//! DllField:0x0004F4B4 f_DllField_0004F4B4
u32 f_DllField_0004F4B4(void* self, u32* args)
{
    u8 a = args[1];
    u8 b = args[2];
    Unk_FSPart* p = &sub_003FE92C()->m_sys0C->m_ref1C->m_world->m_partEF0;
    sub_004670BC(p, 1);
    u8 a_71 = b;
    u8 a_t61 = a;
    u8 a_71_t40 = a_71;
    Unk_FSPart* a_91 = p;
    sub_00467080(a_91, a_t61, a_71_t40);
    return 0;
}

//! DllField:0x0004B8E4 f_DllField_0004B8E4
u32 f_DllField_0004B8E4(void* self, u32* args)
{
    sub_003FE92C()->m_obj1C->m_b4C = 0;
    sub_003FE92C()->m_obj1C->m_b74 = 0;
    u32 v = args[1];
    sub_00484018(&sub_003FE92C()->m_sys0C->m_dev48->m_obj100->m_aa0->m_part1A4, v);
    return 0;
}
