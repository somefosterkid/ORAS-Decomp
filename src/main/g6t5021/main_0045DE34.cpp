//@flags: fpreg
//! 0x0045DE34 sub_main_0045DE34
#include "types.h"
#include "main/sub_main_0045DCC8.h"
#include "main/sub_main_0045D860.h"
#include "proto/sub_main_0011F074.h"

extern "C" u8 sub_main_0045DE34(Unk_main_0045D554 *self, Unk_sub_0036BC0C *file, Unk_main_SaveData *data) {
    s32 index = sub_main_0045D860(self, data);
    if (file->Open(self->m_items[index].m_10, 2) == 0) {
        return file->m_29;
    }
    s32 count = data->GetCount();
    s32 align = data->GetAlignment();
    s32 offset = 0;
    s32 i = 0;
    if (count > 0) {
        s32 mask = align - 1;
        do {
            Unk_main_DataBlock *block = data->GetBlock(i);
            s32 size = block->GetSize();
            void *buf = block->GetData();
            file->Seek(0, offset);
            if (file->m_29 == 0) {
                s32 last;
                if (i + 1 != count) {
                    last = 0;
                } else {
                    last = 1;
                }
                if (file->Write(buf, size, last) != size) {
                    sub_main_0011F074(0, 0, 0);
                }
                if (file->m_29 != 0) {
                    return file->m_29;
                }
                i += 1;
                offset += (size + align - 1) & ~mask;
                if (i >= count) break;
                continue;
            }
            return file->m_29;
        } while (1);
    }
    file->Close();
    return file->m_29;
}
