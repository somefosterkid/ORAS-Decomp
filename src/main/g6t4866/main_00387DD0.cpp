//! 0x00387DD0 sub_main_00387DD0
#include "types.h"
#include "Unk_main_vtable_005E0F20.h"
#include "Unk_main_vtable_005DBC74.h"
#include "main/sub_main_00314174.h"

extern "C" void sub_main_00387DD0(Unk_main_vtable_005E0F20 *self, s32 index) {
    Unk_main_vtable_005DBC74 *model = static_cast<Unk_main_vtable_005DBC74 *>(self->vf9());
    model = nw::ut::CheckedCast(model, &data_006172DC);
    s32 value = index * 2;
    model->m_1f4 = value;
    sub_main_00314174(model, value);
}
