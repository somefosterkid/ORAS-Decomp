//@flags: fpreg
//! 0x0045DCC8 sub_main_0045DCC8
#include "types.h"
#include "main/sub_main_0045DCC8.h"
#include "main/sub_main_0045D860.h"

extern "C" u8 sub_main_0045DCC8(Unk_main_0045D554 *self, Unk_sub_0036BC0C *file, Unk_main_SaveData *data, Unk_main_Heap *) {
    s32 count;
    s32 align;
    s32 done;
    void *buf;
    s32 size;
    s32 mask;
    s32 i;
    s32 offset;
    Unk_main_DataBlock *block;
    s32 index = sub_main_0045D860(self, data);
    if (file->Open(self->m_items[index].m_10, 0) == 0) {
        return file->m_29;
    }
    count = data->GetCount();
    align = data->GetAlignment();
    offset = 0;
    i = 0;
    if (count > 0) {
        mask = align - 1;
        for (;;) {
            block = data->GetBlock(i);
            size = block->GetSize();
            buf = block->GetData();
            file->Seek(0, offset);
            if (file->m_29 != 0) {
                return file->m_29;
            }
            done = file->Read(buf, size);
            if (file->m_29 != 0) {
                return file->m_29;
            }
            if (done != size) {
                return 4;
            }
            i += 1;
            offset += (size + align - 1) & ~mask;
            if (i >= count) {
                file->Close();
                return file->m_29;
            }
        }
    }
    file->Close();
    return file->m_29;
}
