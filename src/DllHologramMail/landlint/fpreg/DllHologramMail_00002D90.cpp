//@flags: fpreg
//! DllHologramMail:0x00002D90 sub_DllHologramMail_00002D90
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F04C.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EDA4.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/sub_DllHologramMail_00002D90.h"
#include "DllHologramMail/sub_DllHologramMail_00000350.h"
#include "DllHologramMail/sub_DllHologramMail_00000358.h"
#include "DllHologramMail/sub_DllHologramMail_000003D8.h"
#include "DllHologramMail/sub_DllHologramMail_00003E3C.h"
#include "DllHologramMail/sub_DllHologramMail_000003E0.h"
#include "DllHologramMail/sub_DllHologramMail_000003E8.h"
#include "DllHologramMail/sub_DllHologramMail_000003F0.h"
#include "DllHologramMail/sub_DllHologramMail_000003F8.h"

extern "C" void sub_DllHologramMail_00002D90(Unk_DllHologramMail_vtable_0000F04C *view) {
    Unk_DllHologramMail_PaneInfo *info = static_cast<Unk_DllHologramMail_PaneInfo *>(sub_DllHologramMail_00000350(view->m_84, 1));
    sub_DllHologramMail_00000358(view->m_c0, info->m_a4[1], info->m_a4[0], -1.0f);
    sub_DllHologramMail_000003D8(view->m_90, view->m_c0, 0);
    if (view->m_a8 != 0) {
        if (static_cast<Unk_DllHologramMail_Obj88 *>(view->m_88)->vf6() != 0) {
            if (view->m_a4 != 0) {
                view->m_a4->vf0();
            }
            view->m_a8 = 0;
        }
    }
    static_cast<Unk_DllHologramMail_Obj88 *>(view->m_90)->vf2();
    sub_DllHologramMail_00003E3C(static_cast<Unk_DllHologramMail_PageSet *>(view->m_8c));
    sub_DllHologramMail_000003E0(view->m_84);
    static_cast<Unk_DllHologramMail_Obj88 *>(view->m_88)->vf2();
    Unk_DllHologramMail_PageSet *pages = static_cast<Unk_DllHologramMail_PageSet *>(view->m_8c);
    sub_DllHologramMail_000003E8(pages->m_08);
    for (u32 i = 0; i < pages->m_count; i++) {
        Unk_DllHologramMail_Gfx *gfx = pages->m_gfx;
        sub_DllHologramMail_000003F0(gfx->m_38, gfx->m_08, 1, 1, i);
    }
    sub_DllHologramMail_000003F8(view->m_84, 0, 1, 1);
}
