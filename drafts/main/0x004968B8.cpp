//@flags: fpreg
//! 0x004968B8 sub_main_004968B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E17F0.h"
static inline Unk_main_005E17F0_Info *GetInfo(Unk_main_vtable_005E1940 *self) {
    if (!self->m_valid1C) {
        return self->m_info8;
    }
    return self->GetDevice()->vf7();
}
static inline const s8 *GetSlots(const s16 *const &table) {
    const s8 *base = (const s8 *)table;
    const s8 *end = base + table[0];
    u32 n = (u32)(end - base) >> 1;
    if (n) {
        s32 k = -2 + n * 2;
        const s8 *e = base + *(const s16 *)(base + k);
        if (((e - base) & 3) != 0) e += 2;
        return e;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
//! 0x004968B8 sub_main_004968B8
extern "C" s16 sub_main_004968B8(Unk_main_vtable_005E1940 *self, s32 id) {
    s32 id_l = id;
    s32 id_c = id_l;
    Unk_main_vtable_005E1940 * self_l = self;
    Unk_main_vtable_005E1940* self_c15;
    self_c15 = self_l;
    const s8 *slots = GetSlots(GetInfo(self_c15)->m_table2C) + 4;
    s16 count = 0;
    for (s32 n = 7; n > 0; n--) {
        if (*slots++ == id_c) {
            count++;
        }
    }
    return count;
}
