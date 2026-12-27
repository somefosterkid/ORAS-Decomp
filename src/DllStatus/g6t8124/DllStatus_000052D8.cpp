//! DllStatus:0x000052D8 sub_DllStatus_000052D8
#include "types.h"
#include "DllStatus/Unk_DllStatus_ReaderWork.h"
#include "Unk_main_vtable_005DE8D4.h"

extern "C" s32 sub_DllStatus_000005A8(void *table, void *data, u32 index, Unk_main_vtable_005DE8D4 *reader, s32 flag);


extern "C" s32 sub_DllStatus_000052D8(Unk_DllStatus_ReaderWork *self, s32 index) {
    s32 i = index;
    Unk_main_vtable_005DE8D4 reader(self->m_heap);
    s32 start = i;
    do {
        i -= 1;
        if (i < 0) { i = start; break; }
    } while (sub_DllStatus_000005A8(self->m_c, self->m_14, i, &reader, 1) == 0);
    return i;
}
