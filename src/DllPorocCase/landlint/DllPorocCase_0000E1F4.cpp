//! DllPorocCase:0x0000E1F4 _ZThn116_N28Unk_DllPorocCase_ui_0000E1F48OnSelectEii
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_ui_0000E1F4.h"
#include "DllPorocCase/sub_DllPorocCase_000006F4.h"
void Unk_DllPorocCase_ui_0000E1F4::OnSelect(s32 a, s32 value)
{
    if (m_c0 != value) {
        vf12(a, value);
        sub_DllPorocCase_000006F4(0x60004, 0, -1, 0);
        if (value >= 0) {
            return;
        }
    } else if (value >= 0) {
        sub_DllPorocCase_000006F4(0x60001, 0, -1, 0);
        m_dd = 1;
        return;
    }
    m_dd = 2;
}
