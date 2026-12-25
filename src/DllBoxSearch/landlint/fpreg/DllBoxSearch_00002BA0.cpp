//@flags: fpreg
//! DllBoxSearch:0x00002BA0 sub_DllBoxSearch_00002BA0
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_000005C0.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_000005C0_28.h"
#include "main/Unk_main_struct_004EDC68.h"
#include "DllBoxSearch/Unk_BoxSearchMenu.h"

extern "C" bool sub_DllBoxSearch_00000410(Unk_main_struct_004EDC68 *table, u32 key, u32 *first, u32 *last);
extern "C" void *sub_DllBoxSearch_00000418(u32 size, u32 heap);
extern "C" int sub_DllBoxSearch_00000420(Unk_main_struct_004EDC68 *table, u32 index);
extern "C" int sub_DllBoxSearch_00000428(Unk_main_struct_004EDC68 *table, u32 code);
extern "C" const u32 *const data_DllBoxSearch_00006060[];

static u32 RangeCount(Unk_main_struct_004EDC68 *table, u32 key) {
    u32 first;
    u32 last;
    if (!sub_DllBoxSearch_00000410(table, key, &first, &last)) {
        return 0;
    }
    return last - first + 1;
}

static int RangeCode(Unk_main_struct_004EDC68 *table, u32 key, u32 index) {
    u32 first;
    u32 last;
    if (!sub_DllBoxSearch_00000410(table, key, &first, &last)) {
        return -1;
    }
    return sub_DllBoxSearch_00000420(table, first + index);
}

static u32 CodeCount(Unk_DllBoxSearch_struct_000005C0_28 *work, u32 group, u32 row) {
    if (sub_DllBoxSearch_00000270() != 1) {
        return RangeCount(work->m_58, group);
    }
    if (row >= 10) {
        sub_DllBoxSearch_000001B8(0, 0, 0);
        row = 0;
    }
    return RangeCount(work->m_58, data_DllBoxSearch_00006060[row][group]);
}

static int FindCode(Unk_DllBoxSearch_struct_000005C0_28 *work, u32 group, u32 row, u32 index) {
    if (sub_DllBoxSearch_00000270() == 1) {
        if (row >= 10) {
            sub_DllBoxSearch_000001B8(0, 0, 0);
            row = 0;
        }
        const u32 *keys = data_DllBoxSearch_00006060[row];
        return RangeCode(work->m_58, keys[group], index);
    }
    return RangeCode(work->m_58, group, index);
}

static u16 Code(Unk_DllBoxSearch_struct_000005C0_28 *work, u32 group, u32 row, u32 index) {
    int code = FindCode(work, group, row, index);
    if (code == -1) {
        sub_DllBoxSearch_000001B8(0, 0, 0);
        return 0;
    }
    return (u16)code;
}

extern "C" void sub_DllBoxSearch_00002BA0(Unk_DllBoxSearch_struct_000005C0 *self, u32 group, u32 row) {
    Unk_DllBoxSearch_struct_000005C0_28 *work = self->m_28;
    work->m_60 = 0;
    u32 count = CodeCount(self->m_28, group, row);
    work->m_5c = static_cast<u16 *>(sub_DllBoxSearch_00000418(count * sizeof(u16), self->m_48));
    for (u32 i = 0; i < count; i++) {
        u16 code = Code(self->m_28, group, row, i);
        if (!sub_DllBoxSearch_00000428(work->m_58, code)) {
            work->m_5c[work->m_60] = code;
            work->m_60++;
        }
    }
}
