//! DllPorocCase:0x0000BF9C sub_DllPorocCase_0000BF9C
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
#include "DllPorocCase/sub_DllPorocCase_000004DC.h"
#include "DllPorocCase/sub_DllPorocCase_00000524.h"
#include "DllPorocCase/sub_DllPorocCase_00000224.h"

struct Unk_00362F5C;  // the layout (Unk_main_vtable_005DCCE8::m_layout5c)
extern "C" void sub_DllPorocCase_0000052C(PorocCaseRect *out, Unk_00362F5C *layout, s32 group, u32 pane);

extern "C" void sub_DllPorocCase_0000BF9C(Unk_DllPorocCase_vtable_00010B74 *view) {
view->m_b8 = sub_DllPorocCase_00000524(sub_DllPorocCase_000004DC(view), 0, 0x37); view->m_c4 = sub_DllPorocCase_00000524(sub_DllPorocCase_000004DC(view), 0, 0x3C); view->m_d0 = sub_DllPorocCase_00000524(sub_DllPorocCase_000004DC(view), 0, 0x5A); view->m_f0 = sub_DllPorocCase_00000524(sub_DllPorocCase_000004DC(view), 0, 0xEF);
{ PorocCaseRect rect;
view->m_fc = sub_DllPorocCase_00000524(sub_DllPorocCase_000004DC(view), 0, 0xF4);
sub_DllPorocCase_0000052C(&rect, static_cast<Unk_00362F5C *>(sub_DllPorocCase_000004DC(view)), 0, 0xEF);
 view->m_108 = rect;
}
    sub_DllPorocCase_00000224(view, 0, 0, 3);
    sub_DllPorocCase_00000224(view, 0, 0x1C5, 4);
    sub_DllPorocCase_00000224(view, 0, 0xD, 0x10);
    sub_DllPorocCase_00000224(view, 0, 0x121, 0x1C);
    sub_DllPorocCase_00000224(view, 0, 0x11C, 0x1D);
    sub_DllPorocCase_00000224(view, 0, 0x117, 0xD);
    sub_DllPorocCase_00000224(view, 0, 0x12D, 0x16);
}
