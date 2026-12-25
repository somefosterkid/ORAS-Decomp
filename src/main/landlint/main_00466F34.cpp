//! 0x00466F34 sub_main_00466F34
#include "types.h"
#include "Unk_main_vtable_005E0DA8.h"
#include "main/sub_main_003016E0.h"

extern "C" void sub_main_00466F34(Unk_main_vtable_005E0DA8* self) {
    u32 var_r5;
    Unk_main_vtable_005E0DA8_Entry* temp_r4;
    Unk_main_vtable_005E0DA8_Group* group = &self->m_group;
    var_r5 = 0;
    Unk_main_vtable_005E0DA8_Group* group_in = group;
    do {
        temp_r4 = &group_in->m_entries[var_r5];
        s32 arg1_1 = 0x1A;
        sub_main_003016E0(temp_r4, arg1_1);
        var_r5 += 1;
        temp_r4->m_18 = (u16)temp_r4->m_18;
        temp_r4->m_1c = (temp_r4->m_1c >> 0xC) << 0xC;
    } while (var_r5 < 3U);
    group->m_60 = 0;
    group->m_62 = 0;
}
