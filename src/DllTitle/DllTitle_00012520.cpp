//! DllTitle:0x00012520 sub_DllTitle_00012520
#include "types.h"
#include "DllTitle/Unk_DllTitle_Block00012520.h"
#include "DllTitle/Unk_DllTitle_Global_00022D80.h"

extern "C" void sub_DllTitle_00012520(Unk_DllTitle_Block00012520 *self)
{
    if (data_DllTitle_00022D80.m_4 != 0 && self != 0) {
        Unk_DllTitle_Block00012520 *block = self;  // needed for the match
        if (block->m_4 != 0) {
            data_DllTitle_00022D80.m_4(block->m_4);
        }
        data_DllTitle_00022D80.m_4(block);
    }
}
