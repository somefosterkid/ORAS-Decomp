//@flags: fpreg
//! 0x004C6888 sub_main_004C6888
#include "types.h"
#include "main/sub_main_004C6888.h"
#include "proto/sub_main_004C9138.h"
#include "nw/lyt/Pane.h"

extern "C" void sub_main_004C6888(Unk_0014D580 *res, Unk_DllBoxLytRes *layout, s32 index, f32 *width, f32 *height)
{
    f32 *height_c = height;
    nw::lyt::Pane *pane = (nw::lyt::Pane *)sub_main_004C9138(layout, index);
    if (pane != 0) {
        *width = pane->m_width;
        *height_c = pane->m_height;
        return;
    }
    *width = 0.0f;
    *height_c = 0.0f;
}
