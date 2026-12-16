//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from Field57.cpp

#include "DllField/Unk_Field36.h"
#include "proto/f_DllField_0007E1E0.h"
void f_DllField_0001E38C(void* o, u8 a, u32 b);
void f_DllField_0001DB90(void* o, u8 a, u32 b);
void sub_0044D560(void* o, u32 a, u8 b);
void sub_0045A4C8(void* o, u16 a);
u32 sub_0045AFAC(void* o, u8 a);
void sub_004500C0(u32 a, u16 b, u8 c, u32 d, u32 e);
void sub_003FB710(void* o, u32 a);
void f_DllField_0007E630(void* o);
u32 f_DllField_0005F054(void* self, u32* args)
{
    sub_003FE92C()->m_sys0C->m_mgr48->m_obj100->m_13a0.Clear();
    return 0;
}
u32 f_DllField_0005F778(void* self, u32* args)
{
    u8 a = args[1];
    u32 b = args[2];
    f_DllField_0001E38C(sub_003FE92C()->m_sys0C->m_mgr48->m_obj108, a, b);
    return 0;
}
u32 f_DllField_0005FAB0(void* self, u32* args)
{
    u8 a = args[1];
    u32 b = args[2];
    f_DllField_0001DB90(sub_003FE92C()->m_sys0C->m_mgr48->m_obj108, a, b);
    return 0;
}

//! DllField:0x00058DF0 _Z19f_DllField_00058DF0PvPj
u32 f_DllField_00058DF0(void* self, u32* args)
{
    u8 b = args[2];
    u32 a = args[1];
    sub_0044D560(sub_003FE92C()->m_sys0C->m_obj1C->m_obj24, a, b);
    return 0;
}
