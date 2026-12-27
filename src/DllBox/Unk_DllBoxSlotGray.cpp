//~ DllBox:0x00010FFC sub_DllBox_00010FFC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later

#include "nw_gfx_SceneContext.h"
using nw::gfx::ColorBits;

#include "Unk_main_vtable_005DF560.h"
#include "DllBox/sub_DllBox_00000560.h"
#include "DllBox/sub_DllBox_00010FFC.h"
#include "DllBox/sub_DllBox_00012938.h"

extern "C" void sub_DllBox_00010FFC(Unk_DllBoxUiCtx *ui, Unk_sub_DllBox_00012938_Arg0 *arg1, u32 arg2, u32 arg3) {
    ColorBits sp4;
    Unk_DllBox_PaneEntry_00012938 *tbl;
    u32 idx = arg2;
    if (arg2 < 0x1EU) {
        tbl = sub_DllBox_00012938(arg1, 0);
    } else {
        tbl = sub_DllBox_00012938(arg1, 3);
        idx -= 0x1E;
    }
    Unk_DllBox_PaneEntry_00012938 *ent = tbl + idx;
    ColorBits w = *sub_DllBox_00000560(ui->m_04, 2, ent->m_0, 0);
    if (arg3 != 0) {
        {
            w.r = 0x80;
            w.g = 0x80;
            w.b = 0x80;
        }
    } else {
        {
    w.r = 0;
    w.g = 0;
    w.b = 0;
        }
    }
    sp4 = w;
    ColorBits* a_97 = &sp4;
    sub_DllBox_00000568(ui->m_04, 2, ent->m_0, 0, a_97);
    if (arg3 != 0) {
        w = *sub_DllBox_00000560(ui->m_04, 2, ent->m_0, 1);
        {
            w.r = 0xFF;
            w.g = 0xFF;
            w.b = 0xFF;
        }
        sp4 = w;
        sub_DllBox_00000568(ui->m_04, 2, ent->m_0, 1, &sp4);
    }
}
