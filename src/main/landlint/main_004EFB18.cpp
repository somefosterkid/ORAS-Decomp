//! 0x004EFB18 _ZThn116_N26Unk_main_sub_004EFB18_Page4PollEPv
#include "types.h"
#include "main/Unk_main_sub_004EFB18_Page.h"
#include "DllStatus/Unk_DllStatus_PageItems.h"

bool Unk_main_sub_004EFB18_Page::Poll(void *src)
{
    if (m_7c && !m_a3 && sub_004C86EC(src, 0x20, 0)) {
        sub_0034B2E8(m_10, 0x23);
        return false;
    }
    return true;
}
