//@flags: fpreg
//! 0x004964EC sub_main_004964EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E17F0.h"
static inline Unk_main_005E17F0_Info *GetInfo(Unk_main_vtable_005E1940 *self) {
    if (!self->m_valid1C) return self->m_info8;
    Unk_main_005E1940_Device *found = 0;
    u32 idx = self->m_index20;
    Unk_main_005E1940_Table *table = data_0062F818->m_table3C;
    if (idx < 0x14) {
        Unk_main_005E1940_Entry *entry = table->m_entries[idx];
        if (entry) found = entry->m_device20;
    } else {
        sub_00126174(0, 0, 0);
    }
    Unk_main_005E1940_Device *device = found;
    return device->vf7();
}
extern "C" s32 sub_main_004964EC(Unk_main_vtable_005E1940 *self, s32 id, s32 nth) {
    Unk_main_005E17F0_Info *info = GetInfo(self);
    const s16 *table = info->m_table2C;
    const s8 *base = (const s8 *)table;
    u32 n = (u32)((base + table[0]) - base) >> 1;
    const s8 *p;
    if (n) {
        const s8 *e;
        s32 k = -2 + n * 2;
        e = base + *(const s16 *)(base + k);
        if (((e - base) & 3) != 0) e += 2;
        p = e;
    } else {
        sub_00126174(0, 0, 0);
        p = 0;
    }
    s16 count = 0;
    const s8 *q = p + 4;
    s32 ret = -1;
    for (s16 i = 0; i < 7; i++) {
        if (q[i] == id) {
            if (count == nth) { ret = i; break; }
            count++;
        }
    }
    return ret;
}
