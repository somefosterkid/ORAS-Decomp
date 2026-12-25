//! DllField:0x0004CCAC sub_DllField_0004CCAC
#include "types.h"
#include "DllField/Unk_DllField_Work_0004CCAC.h"
extern "C" u32 sub_DllField_0004CCAC(void)
{
    u16 id = sub_DllField_00001048()->m_C->m_1C->m_120.GetId();
    Unk_DllField_Work_0004CCAC work;
    sub_DllField_000011D8(&work, id);
    return sub_DllField_000023D0(&work);
}
