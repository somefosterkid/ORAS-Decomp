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
    s32 h0 = kind;
    Unk_main_vtable_005E0E38 * self_in = self;
    self_in->m_count = 1;
    s32 h1 = (u8)h0;
    if (h1 != 1) {
        h1 = 0;
        sub_main_0014EA9C(h1, (s16)h1, (s16)h1);
        return;
    }
    for (u32 number = 1; GetNumberEnd(h0) > number; number++) {
        const Unk_sub_main_0046A470_Table *table = reinterpret_cast<const Unk_sub_main_0046A470_Table *>(reinterpret_cast<Unk_main_vtable_005E0E70 *>(self_in)->m_c);
        u32 found = FindIndex(table, number, (s8)h0);
        for (u32 j = 0; self_in->m_source->Count() > j; j++) {
            u32 h2 = found;
            u32 h3 = h2;
            if (self_in->m_source->Get(j) == h3) {
                bool ok = true;
                for (s32 k = 0; k < 16; k++) {
                    if (self_in->m_filters[k]) {
                        ok = (self_in->*self_in->m_filters[k])(j) & ok;
                    }
                }
                Unk_main_vtable_005E0E38 * h0_0 = self_in;
                if (ok) {
                    h0_0->m_list[h0_0->m_count++] = j;
                }
            }
        }
    }
}
