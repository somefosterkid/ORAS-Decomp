//@flags: noai
#include "types.h"
#include "DllField/sub_DllField_00081394.h"
#include "DllField/sub_DllField_00002EA8.h"
static inline u32 TurnDir(u32 raw, u32 turn) {
    u32 dir = raw;
    if (!(raw < 8 && turn < 8)) {
        sub_DllField_00000330(0, 0, 0);
        return dir;
    }
    s32 at = data_DllField_000F6E04[dir];
    s32 by = data_DllField_000F6E04[turn];
    u32 n = by + at;
    if (!(n < 8)) n -= 8;
    return data_DllField_000F49F0[n];
}
//! DllField:0x000E0CB8 sub_DllField_000E0CB8
extern "C" void sub_DllField_000E0CB8(s32 arg0, FieldTurnRecord *record) {
    FieldTurnRecord*record_c = record;
    void** p_032 = &record_c->m_0;
    u8* p_1086 = &record_c->m_10;
    u8* p_1030 = &(*p_1086);
    void *handle = (*p_032);
    u8 *dirs = &(*p_1030);
    u32 dir = TurnDir(sub_DllField_00002EA8(handle), 2);
    dirs[1] = dir;
    dirs[0] = sub_DllField_00002EA8(handle);
    sub_DllField_00081394(record_c, dirs[1], 0, 5);
}
