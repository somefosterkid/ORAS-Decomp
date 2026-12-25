//@flags: O2
//! DllPorocCase:0x00008F68 sub_DllPorocCase_00008F68
#include "types.h"
#include "DllPorocCase/Unk_PorocCase_Demo.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
#include "DllPorocCase/sub_DllPorocCase_00008F68.h"
#include "DllPorocCase/sub_DllPorocCase_0000018C.h"
static __forceinline bool IsAt(const Unk_DllPorocCase_vtable_00010B74_List *cursor, s32 now, s32 kind, s32 value) {
    return now == kind && ((now == 0 && !((cursor->m_value | value) & 1)) || cursor->m_value == value);
}
extern "C" s32 sub_DllPorocCase_00008F68(const Unk_DllPorocCase_vtable_00010B74_List *cursor) {
    s32 now = cursor->m_kind;
    if (IsAt(cursor, now, data_DllPorocCase_0000F000.m_place[1].m_kind, data_DllPorocCase_0000F000.m_place[1].m_value)) return 5;
    if (IsAt(cursor, now, data_DllPorocCase_0000F000.m_place[0].m_kind, data_DllPorocCase_0000F000.m_place[0].m_value)) return 0;
    if (IsAt(cursor, now, data_DllPorocCase_0000F000.m_place[2].m_kind, data_DllPorocCase_0000F000.m_place[2].m_value)) return 1;
    if (IsAt(cursor, now, data_DllPorocCase_0000F000.m_place[3].m_kind, data_DllPorocCase_0000F000.m_place[3].m_value)) return 2;
    if (IsAt(cursor, now, data_DllPorocCase_0000F000.m_place[4].m_kind, data_DllPorocCase_0000F000.m_place[4].m_value)) return 3;
    if (IsAt(cursor, now, data_DllPorocCase_0000F000.m_place[5].m_kind, data_DllPorocCase_0000F000.m_place[5].m_value)) return 4;
    sub_DllPorocCase_0000018C(0, 0, 0);
    return 0;
}
