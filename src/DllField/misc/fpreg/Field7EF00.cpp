//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from Field7EF00.cpp
#include "DllField/FieldSmall2.h"

FieldSys0C* sub_003FE92C();
void sub_001E30B8(void* p, bool a, bool b);
void sub_003FCAF8(void* obj, u16 a, u16 b, bool c);

//! DllField:0x000950B4 _Z19f_DllField_000950B4PvPK12FieldCmdArgs
u32 f_DllField_000950B4(void* unused, const FieldCmdArgs* a)
{
    bool x = a->m_04 != 0;
    bool y = a->m_08 != 0;
    sub_001E30B8(sub_003FE92C()->m_0c->m_64, x, y);
    return 0;
}

//! DllField:0x000962BC _Z19f_DllField_000962BCPvPK12FieldCmdArgs
u32 f_DllField_000962BC(void* unused, const FieldCmdArgs* a)
{
    u16 x = a->m_04;
    u16 y = a->m_08;
    bool z = a->m_0c != 0;
    sub_003FCAF8(sub_003FE92C()->m_14, x, y, z);
    return 0;
}
