//! DllBox:0x0000E0C4 sub_DllBox_0000E0C4
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBox/Unk_DllBox_PaneEntry_00012938.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "DllBox/Unk_000193B0.h"

extern "C" void sub_DllBox_0000E0C4(Unk_DllBoxUiCtx *object, Unk_main_vtable_005DF560 *box) {
    Vec3 vec3;
    Unk_DllBox_PaneEntry_00012938 *paneEntry;
    Unk_DllBox_PaneEntry_00012938 *paneEntry2;
    u32 value;
    u32 count;
    paneEntry2 = sub_DllBox_00012938(box, 1);
    count = 0;
    Unk_main_vtable_005DF560 *object2 = box;  // needed for the match
    value = object2->m_4f6 * box->m_4f7;
    while (value > count) {
        paneEntry = paneEntry2 + count;
        sub_DllBox_00000390(&vec3, object->m_04, 2, paneEntry->m_0);
        sub_DllBox_00000410(object->m_04, 2, -1, paneEntry->m_0, 2, 0x161);
        sub_DllBox_00000398(object->m_04, 2, paneEntry->m_0, &vec3);
        count += 1;
    }
}
