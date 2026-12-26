//@flags: noai
//! 0x003476C0 sub_main_003476C0
#include "types.h"
#include "Vec3.h"
#include "nw/lyt/PaneTemplate.h"
#include "main/Unk_main_struct_003476C0.h"
extern "C" nw::lyt::Pane *sub_main_004C8C30(void *set, u32 id);

extern "C" void sub_main_003476C0(Unk_main_struct_003476C0 *self, const Vec3 *v)
{
    if (self->m_10 != 0) {
        nw::lyt::PaneSetTranslateT(sub_main_004C8C30(self->m_10, 0), v);
    }
}
