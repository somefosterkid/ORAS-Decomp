//! DllBox:0x00010600 sub_DllBox_00010600
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBox_PaneEntry_00012938.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_00000350.h"
#include "gdata/DllBox/DllBox_Unk_DllBoxTriple.h"

extern "C" void sub_DllBox_00010600(Unk_DllBoxUiCtx *object, Unk_main_vtable_005DF560 *box, s32 value) {
    s32 value2 = value;  // needed for the match
    Unk_DllBoxUiCtx *object2 = object;  // needed for the match
    Vec3 vec3;
    Unk_DllBox_PaneEntry_00012938 *paneEntry;
    Unk_DllBox_PaneEntry_00012938 *paneEntry2;
    s32 index;
    s32 pane = value2;  // needed for the match
    paneEntry2 = sub_DllBox_00012938(box, 3);
    vec3.Set(0.0f, 0.0f, 0.0f);
    index = 0;
    do {
        paneEntry = paneEntry2 + index;
        sub_DllBox_00000398(object->m_04, 2, paneEntry->m_0, &vec3);
        sub_DllBox_00000410(object2->m_04, 2, data_DllBox_00020498[index].m_00, paneEntry->m_0, 0, 0);
        index += 1;
    } while (index < 6);
    sub_DllBox_00000350(object2->m_04, 2, pane, 1, 1);
}
