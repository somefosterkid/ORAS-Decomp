//! 0x0047CDB8 sub_main_0047CDB8
#include "types.h"
#include "Unk_main_vtable_005E1014.h"
#include "main/sub_main_004C7224.h"
#include "main/sub_main_0047CDB8.h"

extern "C" s32 sub_main_0047CDB8(Unk_main_vtable_005E1014 *self) {
    s32 result;
    Unk_PoolArchiveHandle *handle;
    s32 done;
    Unk_PoolItem *item;
    s32 i;
    Unk_PoolArchive *archive;
    archive = self->field_14;
    done = 1;
    if (archive != 0 && (handle = archive->m_4, handle != 0) &&
        (sub_main_004C7224(handle->m_4, &archive->m_8) == 0 || archive->m_8.m_00 == 0)) {
        result = 0;
    } else {
        i = 0;
        if (self->field_8 > 0) {
            for (;;) {
                item = self->field_10[i];
                if (!(item == 0 || item->vf2() != 0)) {
                    done = 0;
                } else {
                    i += 1;
                    if (self->field_8 > i) {
                        continue;
                    }
                }
                break;
            }
        }
        result = done;
    }
    return result;
}
