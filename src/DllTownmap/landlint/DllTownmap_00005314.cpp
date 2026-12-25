//! DllTownmap:0x00005314 sub_DllTownmap_00005314
//@flags: O2
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_Menu_00005314.h"
#include "DllTownmap/sub_DllTownmap_00000700.h"
#include "DllTownmap/sub_DllTownmap_00000708.h"
#include "DllTownmap/sub_DllTownmap_000006C0.h"
#include "DllTownmap/sub_DllTownmap_00000198.h"
#include "DllTownmap/sub_DllTownmap_000005C0.h"

extern "C" void sub_DllTownmap_00005314(Unk_DllTownmap_Menu_00005314 *menu, s32 value) {
    s32 busy;
    Unk_DllTownmap_vtable_0000F2E0_Poly *view;
    if ((value != 0) && (view = menu->m_8, (view != 0))) {
        if (view->vf7() == 0) {
            if (sub_DllTownmap_00000700(menu->m_1c) == 7) {
                menu->vf2(sub_DllTownmap_00000708(menu->m_1c));
            }
            busy = sub_DllTownmap_000006C0(menu->m_1c);
            if (busy != 0) {
                busy = 1;
            }
            sub_DllTownmap_00000198(menu->m_8, busy ^ 1);
        }
    }
    sub_DllTownmap_000005C0(menu->m_18);
}
