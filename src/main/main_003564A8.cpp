//@flags: noai
//! 0x003564A8 sub_main_003564A8
#include "types.h"
#include "main/Unk_main_struct_003564A8.h"
#include "nw/lyt/PaneTemplate.h"
#include "gfl/grp/RenderTargetController.h"
#include "main/Unk_00362F5C.h"

extern "C" void sub_main_003564A8(Unk_main_struct_003564A8 *self, const Vec3 *pos)
{
    if (self->m_4 == 0) {
        return;
    }
    nw::lyt::PaneSetTranslateT(static_cast<nw::lyt::Pane *>(sub_004C9138(self->m_4, self->m_78)), pos);
}
