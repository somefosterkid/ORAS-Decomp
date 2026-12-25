//@flags: fpreg
//! 0x003476FC sub_main_003476FC
#include "types.h"
#include "nw/lyt/Pane.h"
#include "main/Unk_sub_main_004C89BC_Arg0.h"
#include "main/Unk_main_struct_003476C0.h"

extern "C" nw::lyt::Pane *sub_main_004C8C30(Unk_sub_main_004C89BC_Arg0 *self, s32 id);

extern "C" void sub_main_003476FC(Unk_main_struct_003476C0 *self, f32 width, f32 height) {
    if (!(self->m_10)) {
        return;
    }
    width = 40.0f <= width ? width : 40.0f;
    if (height < 40.0f) {
        height = 40.0f;
    }
    nw::lyt::Vec2 size;
    size.x = width;
    size.y = height;
    Unk_sub_main_004C89BC_Arg0 * arg1_0 = reinterpret_cast<Unk_sub_main_004C89BC_Arg0 *>(self->m_10);
    nw::lyt::Pane *p = sub_main_004C8C30(arg1_0, 0);
    p->m_width = size.x;
    p->m_height = size.y;
}
