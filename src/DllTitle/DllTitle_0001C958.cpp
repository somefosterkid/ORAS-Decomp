//@flags: fpreg
//! DllTitle:0x0001C958 sub_DllTitle_0001C958
#include "types.h"
#include "gdata/DllTitle/glob_Unk_data_DllTitle_00022D88.h"
#include "DllTitle/Unk_DllTitle_Block000124E0.h"

extern "C" s32 sub_DllTitle_0001C958(Unk_DllTitle_Block000124E0 **block000124E0, s32 value, s32 value2)
{
    if ((data_DllTitle_00022D88.m_0 != 0) && (data_DllTitle_00022D88.m_4 != 0)) {
        Unk_DllTitle_Block000124E0 *block = static_cast<Unk_DllTitle_Block000124E0 *>(data_DllTitle_00022D88.m_0(sizeof(Unk_DllTitle_Block000124E0)));
        if (block != 0) {
            block->m_10 = 0;
            block->m_14 = 0;
            block->m_18.m_0 = 0;
            block->m_18.m_4 = value;
            block->m_18.m_8 = value2;
            *block000124E0 = block;
            return 1;
        }
        return 0;
    }
    return 0;
}
