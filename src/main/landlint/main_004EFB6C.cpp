//! 0x004EFB6C _ZThn116_N26Unk_main_sub_004EFB18_Page10InputStateEPvb
#include "types.h"
#include "main/Unk_main_sub_004EFB18_Page.h"

bool Unk_main_sub_004EFB18_Page::InputState(void *, bool busy)
{
    m_a3 = busy;
    return true;
}
