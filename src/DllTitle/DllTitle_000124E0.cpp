//@flags: O2
//! DllTitle:0x000124E0 sub_DllTitle_000124E0
#include "types.h"
#include "DllTitle/Unk_DllTitle_Block000124E0.h"
#include "gdata/DllTitle/glob_Unk_data_DllTitle_00022D88.h"

extern "C" void sub_DllTitle_000124E0(Unk_DllTitle_Block000124E0 *self)
{
    if (data_DllTitle_00022D88.m_4 != 0 && self != 0) {
        Unk_DllTitle_Block000124E0 *block = self;  // needed for the match
        if (self->m_10 != 0) {
            data_DllTitle_00022D88.m_4(block->m_10);
        }
        data_DllTitle_00022D88.m_4(block);
    }
}
