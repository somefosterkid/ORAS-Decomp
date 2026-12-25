//! DllTitle:0x0001C8BC sub_DllTitle_0001C8BC
#include "types.h"
#include "DllTitle/Unk_DllTitle_Global_00022D80.h"
#include "DllTitle/Unk_DllTitle_Block00012520.h"

extern "C" s32 sub_DllTitle_0001C8BC(Unk_DllTitle_Block00012520 **block00012520)
{
    if ((data_DllTitle_00022D80.m_0 != 0) && (data_DllTitle_00022D80.m_4 != 0)) {
        Unk_DllTitle_Block00012520 *block = static_cast<Unk_DllTitle_Block00012520 *>(data_DllTitle_00022D80.m_0(sizeof(Unk_DllTitle_Block00012520)));
        if (block != 0) {
            block->m_0 = 0;
            block->m_4 = 0;
            *block00012520 = block;
            return 1;
        }
        return 0;
    }
    return 0;
}
