//@flags: fpreg
//! DllBoxSearch:0x0000237C sub_DllBoxSearch_0000237C
#include "types.h"
#include "DllBoxSearch/BoxSearchRowText.h"
#include "Unk_main_vtable_005E1930.h"
#include "DllBoxSearch/Unk_BoxSearchMenu.h"
#include "DllBoxSearch/sub_DllBoxSearch_000026B0.h"
#include "DllBoxSearch/sub_DllBoxSearch_0000073C.h"

extern "C" void sub_DllBoxSearch_0000237C(Unk_BoxSearchMenu *menu, u32 unused, Unk_DllBoxSearch_RowText *table, int row, int index) {
    Unk_BoxSearchWork *work = menu->m_28;
    Unk_BoxSearchConditionHandle *cond = &menu->m_4;  // needed for the match
    u8 kind = work->m_d1;
    if (kind == 0) {
        u32 value = sub_DllBoxSearch_000001B0(work->m_48, index);
        sub_DllBoxSearch_000026B0(work->m_0, work->m_d1, table[row].m_4, index, value, 0);
    } else if (kind == 5) {
        sub_DllBoxSearch_000026B0(work->m_0, kind, table[row].m_4, index, work->m_50[index], 0);
    } else if (kind == 3) {
        sub_DllBoxSearch_000026B0(work->m_0, kind, table[row].m_4, index, work->m_5c[index], 0);
    } else if (kind == 9) {
        sub_DllBoxSearch_000026B0(work->m_0, kind, table[row].m_4, index, cond->Get()->m_9, 0);
    } else if (kind == 10) {
        sub_DllBoxSearch_000026B0(work->m_0, kind, table[row].m_4, index, (u8)work->m_d2, work->m_64[index]);
    } else {
        if (sub_DllBoxSearch_00000270() == 1) {
            sub_DllBoxSearch_000026B0(work->m_0, work->m_d1, table[row].m_4, index, (u8)work->m_d2, 1);
        } else {
            sub_DllBoxSearch_000026B0(work->m_0, work->m_d1, table[row].m_4, index, (u8)work->m_d2, work->m_64[index]);
        }
    }
    sub_DllBoxSearch_0000073C(menu, table[row].m_0, index);
}
