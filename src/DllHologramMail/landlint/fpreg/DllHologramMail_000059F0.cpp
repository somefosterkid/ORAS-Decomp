//@flags: fpreg
//! DllHologramMail:0x000059F0 sub_DllHologramMail_000059F0
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F04C.h"
#include "DllHologramMail/sub_DllHologramMail_00000350.h"
#include "DllHologramMail/sub_DllHologramMail_00000358.h"
#include "DllHologramMail/sub_DllHologramMail_00002D90.h"
static __forceinline void Call1(Unk_DllHologramMail_Pane *a0, f32 a1, f32 a2, const f32 &a3) { sub_DllHologramMail_00000358(a0, a1, a2, a3); }
extern "C" void sub_DllHologramMail_000059F0(Unk_DllHologramMail_vtable_0000F04C *arg0) {
    Unk_DllHologramMail_PaneInfo *temp_r0 = static_cast<Unk_DllHologramMail_PaneInfo *>(sub_DllHologramMail_00000350(arg0->m_84, 1));
    {
        f32 ld0 = temp_r0->m_a4[1];
        Unk_DllHologramMail_PaneInfo *temp_r0_in = temp_r0;
        sub_DllHologramMail_00000358(static_cast<Unk_DllHologramMail_PanePair *>(arg0->m_c8)->m_50, ld0, temp_r0_in->m_a4[0], 660.0f);
    }
    {
        f32 *g_a4 = temp_r0->m_a4;
        Call1(static_cast<Unk_DllHologramMail_PanePair *>(arg0->m_c8)->m_4c, g_a4[1], g_a4[0], 275.0f);
        (arg0->*arg0->m_cc)();
        sub_DllHologramMail_00002D90(arg0);
    }
}
