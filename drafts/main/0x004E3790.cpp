//@flags: O2
//! 0x004E3790 sub_main_004E3790
#include "types.h"
#include "Unk_RecordCollection.h"
#include "main/Unk_main_obj_004E3F90.h"

extern "C" Unk_main_obj_004E3F90 *sub_main_004E3F90(Unk_Record *record);

extern "C" Unk_Record *sub_main_004E3790(Unk_RecordCollection *self, u32 *index, u32 mode)
{
    for (u32 i = *index; i < self->count_36a0; i++) {
        Unk_Record *record = &self->records_369c[i];
    Unk_Record *record_s = record;
        s32 teq;
        if ((teq = (record->flags_04.IsMaskOn(1)) ^ true, teq != 0)) {
            continue;
        }
        bool found = true;
        if ((mode & 2) && record_s->flags_04.IsMaskOn(0x100)) {
            found = false;
        }
        if ((mode & 4) && record_s->flags_04.IsMaskOn(0x400)) {
            found = false;
        }
        if (mode & 6) {
            Unk_main_obj_004E3F90 *obj = sub_main_004E3F90(record_s);
            if (obj != 0 && obj->m_1cc != 0) {
                continue;
            }
        }
        if (found) {
            *index = i + 1;
            return &self->records_369c[i];
        }
    }
    *index = self->count_36a0;
    return 0;
}
