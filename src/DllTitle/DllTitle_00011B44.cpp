//! DllTitle:0x00011B44 sub_DllTitle_00011B44
#include "types.h"
#include "DllTitle/Unk_DllTitle_struct_00012608.h"
#include "DllTitle/Unk_DllTitle_Global_00022D94.h"
#include "DllTitle/sub_DllTitle_0000E560.h"

extern "C" s32 sub_DllTitle_00011B44(Unk_DllTitle_struct_00012608 *self)
{
    if (data_DllTitle_00022D94.m_8 == 0) {
        return 0x12;
    }
    if (self == 0) {
        return 1;
    }
    Unk_DllTitle_struct_00012608 *container = self;  // needed for the match
    sub_DllTitle_0000E560(container->m_4, data_DllTitle_00022D94.m_8);
    data_DllTitle_00022D94.m_8(container->m_4);
    data_DllTitle_00022D94.m_8(container->m_0);
    data_DllTitle_00022D94.m_8(container);
    return 0;
}
