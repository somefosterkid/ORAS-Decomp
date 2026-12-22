#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
#include "proto/data_DllPorocCase_0000F298.h"
#include "proto/data_DllPorocCase_0000F75C.h"
#include "proto/sub_DllPorocCase_00000224.h"
#include "DllPorocCase/sub_DllPorocCase_000006F4.h"

//! DllPorocCase:0x0000CAD0 _ZN32Unk_DllPorocCase_vtable_00010B7416ScrollPaneDecideEv
//! DllPorocCase:0x0000E3B8 _ZThn116_N32Unk_DllPorocCase_vtable_00010B7416ScrollPaneDecideEv
void Unk_DllPorocCase_vtable_00010B74::ScrollPaneDecide()
{
    sub_DllPorocCase_000006F4(0x60004, 0, -1, 0);
    m_11d = 2;
    m_741 = 0;
}

//! DllPorocCase:0x0000C504 _ZN32Unk_DllPorocCase_vtable_00010B7412PaneListDrawEjjii
//! DllPorocCase:0x0000E458 _ZThn120_N32Unk_DllPorocCase_vtable_00010B7412PaneListDrawEjjii
void Unk_DllPorocCase_vtable_00010B74::PaneListDraw(u32 a1, u32 a2, s32 item, s32 pane)
{
    if (item != -1) {
        sub_DllPorocCase_00000224(this, 0, data_DllPorocCase_0000F75C[item].m_4, data_DllPorocCase_0000F298[pane]);
    }
}
