//@flags: fpregO2
//! 0x003E0FE0 sub_main_003E0FE0
#include "types.h"
#include "Unk_Record_004E78B4.h"
#include "Unk_main_vtable_005DF144.h"
#include "DllField/Unk_DllField_PmnGameData.h"
#include "main/sub_main_00438D64.h"

extern "C" void *sub_main_001E83BC(const Unk_Record_004E78B4 *record, Unk_main_vtable_005E1930 *a1, s32 a2);
extern "C" s32 sub_main_0042D338(void *netGame);

extern "C" void sub_main_003E0FE0(Unk_main_vtable_005DF144 *self, const Unk_DllField_GameData_000B06B4 *data) {
    Unk_DllField_PssEntry *entry = data->m_194;
    Unk_Record_004E78B4 record;
    record = sub_main_004E78B4(entry);
    Unk_main_vtable_005DF144_Setup setup;

    setup.m_8.b[1] = record.m_b[1];
    setup.m_8.b[0] = record.m_b[0];
    setup.m_8.b[2] = record.m_b[2];
    setup.m_c.h[0] = record.m_4;
    setup.m_10 = data->m_14;
    setup.m_14 = &data->m_0->m_3994;
    setup.m_28 = self->m_124;
    if (entry->vf5()) {
        setup.m_2c.b[0] = 3;
    } else {
        setup.m_2c.b[0] = sub_main_0042D338(sub_main_00438D64(static_cast<Unk_sub_main_001E6150_Net *>(self->m_134))) ? 1 : 2;
    }
    for (s32 i = 0; i < 4; i++) {
        setup.m_18[i] = self->Item(i);
    }
    setup.m_2c.b[1] = self->m_ac4 != 0;
    void *block = sub_main_001E83BC(&record, self->m_1c, 0);
    self->m_58 = block;
    setup.m_30 = block;
    self->m_60 = setup;
}
