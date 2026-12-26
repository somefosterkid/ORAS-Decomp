//! DllStatus:0x00005254 sub_DllStatus_00005254
#include "types.h"
#include "DllStatus/Unk_DllStatus_ReaderWork.h"
#include "Unk_main_vtable_005DE8D4.h"

extern "C" s32 sub_DllStatus_000005A8(void *table, void *data, u32 index, Unk_main_vtable_005DE8D4 *reader, s32 flag);


extern "C" u32 sub_DllStatus_00005254(Unk_DllStatus_ReaderWork *self, u32 index) {
    u32 i = index;
    Unk_main_vtable_005DE8D4 reader(self->m_heap);
    u32 start = i;
    for (;;) {
        i += 1;
        if (i >= 0x1EU) {
            i = start;
            break;
        }
        if (!(sub_DllStatus_000005A8(self->m_c, self->m_14, i, &reader, 1) == 0)) break;
    }
    return i;
}
