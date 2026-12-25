//! DllPssMessageWindow:0x000015DC sub_DllPssMessageWindow_000015DC
#include "types.h"
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_000022F8.h"
#include "DllPssMessageWindow/sub_DllPssMessageWindow_00000594.h"
#include "DllPssMessageWindow/sub_DllPssMessageWindow_00000368.h"
#include "DllPssMessageWindow/sub_DllPssMessageWindow_00000370.h"
#include "DllPssMessageWindow/sub_DllPssMessageWindow_00000378.h"
#include "DllPssMessageWindow/sub_DllPssMessageWindow_00000380.h"

extern "C" s32 sub_DllPssMessageWindow_000015DC(Unk_DllPssMessageWindow_vtable_000022CC *self, s32 a1) {
    Unk_DllPssMessageWindow_vtable_0000224C *window = self->m_holder24;
    s32 busy = sub_DllPssMessageWindow_00000594(window, a1);
    if (window->m_inner != 0) {
        window->m_inner->vf8();
    }
    if (window->m_8 != 0 && sub_DllPssMessageWindow_00000368(window->m_8) == 0) {
        sub_DllPssMessageWindow_00000370(window->m_8);
        Unk_DllPssMessageWindow_Inner *inner = window->m_inner;
        if (inner != 0) {
            sub_DllPssMessageWindow_00000378(window->m_8, (inner->m_state84 * 0xFF) / 5);
        }
    }
    Unk_main_vtable_005E1014 *target = window->m_24->m_0;
    if (target != 0) {
        sub_DllPssMessageWindow_00000380(target);
    }
    if (busy != 0) {
        return 0;
    }
    return 1;
}
