#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_struct_00002BF8.h"
#include "DllVSDemo/Unk_DllVSDemo_struct_00002BF8_8.h"

//! DllVSDemo:0x00002BF8 sub_DllVSDemo_00002BF8
extern "C" s32 sub_DllVSDemo_00002BF8(Unk_DllVSDemo_struct_00002BF8 *object, s32 value, s32 value2)
{
    if (object->m_8 == 0) {
        return 1;
    }
    return object->m_8->m_0->m_0(object->m_8, value, value2);
}
