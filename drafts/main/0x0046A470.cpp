//@flags: fpreg
//! 0x0046A470 sub_main_0046A470
#include "types.h"
#include "main/Unk_main_vtable_005E0E38.h"
#include "Unk_main_vtable_005E0E70.h"
#include "main/Unk_sub_main_0046A470_Table.h"

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);

static __forceinline u16 GetEntry(const Unk_sub_main_0046A470_Table *table, u32 index)
{
    if (index >= table->m_size >> 1) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return table->m_data[index];
}

static __forceinline s32 FindIndex(const Unk_sub_main_0046A470_Table *table, u32 number, s32 kind)
{
    for (s32 i = 1; i <= 0x2D1; i++) {
        u16 value = GetEntry(table, i);
        s32 has = GetEntry(table, i) != 0;
        if (value == number && kind == has) {
            return i;
        }
    }
    sub_00126174(0, 0, 0);
    return 0;
}

static __forceinline u32 GetNumberEnd(u8 kind)
{
    if (kind == 1) {
        return 0xD4;
    }
    sub_00126174(0, 0, 0);
    return 0;
}

extern "C" void sub_main_0046A470(Unk_main_vtable_005E0E38 *self, s32 kind)
{
    Unk_main_vtable_005E0E38 * self_in = self;
    self_in->m_count = 0;
    if (kind != 1) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    for (u32 number = 1; GetNumberEnd(kind) > number; number++) {
        const Unk_sub_main_0046A470_Table *table = reinterpret_cast<const Unk_sub_main_0046A470_Table *>(reinterpret_cast<Unk_main_vtable_005E0E70 *>(self_in)->m_c);
        u32 found = FindIndex(table, number, kind);
        for (u32 j = 0; self_in->m_source->Count() > j; j++) {
            if (self_in->m_source->Get(j) == found) {
                bool ok = true;
                for (s32 k = 0; k < 16; k++) {
                    if (self_in->m_filters[k]) {
                        ok = (self_in->*self_in->m_filters[k])(j) & ok;
                    }
                }
                if (ok) {
                    self_in->m_list[self_in->m_count++] = j;
                }
            }
        }
    }
}
