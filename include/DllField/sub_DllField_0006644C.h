// g6t8229: the step that turns a field actor by its record (code at DllField 0x000663A4) as a header template: the
// callers at 0x000E0D48 and 0x000E137C end in "bl; pop {.., pc}", which armcc gives only for a weak copy. Callers are
// built without automatic inlining (//@flags: noai). Names guessed.
#ifndef INCLUDE_DLLFIELD_SUB_DLLFIELD_0006644C_H
#define INCLUDE_DLLFIELD_SUB_DLLFIELD_0006644C_H

#include "DllField/sub_DllField_00081394.h"

extern "C" u32 sub_DllField_00000C30(void *actor);                  // its direction
extern "C" s32 sub_DllField_00000DF8(void *actor, s32 dir, s32 flag);
extern "C" void sub_DllField_00001380(void *actor, s32 command, s32 dir);

template <class T> s32 sub_DllField_0006644C(T *record);
template <class T> s32 sub_DllField_0006644C(T *record)
{
    void *actor = record->m_0;
    sub_DllField_00000BD0(actor);
    u32 now = sub_DllField_00000C30(actor);
    s32 state = sub_DllField_00000DF8(actor, record->m_10, 0);
    bool kept = false;
    if (state != 0) {
        u8 dir = record->m_10;
        if (state & 1) {
            if (dir < 8) {
                u32 n = data_DllField_000F6E04[1] + data_DllField_000F6E04[dir];
                if (n >= 8) n -= 8;
                dir = data_DllField_000F49F0[n];
            } else {
                sub_DllField_00000330(0, 0, 0);
            }
            record->m_10 = dir;
        }
        if (sub_DllField_00000C30(actor) == dir) {
            kept = true;
        } else {
            sub_DllField_00001380(actor, 1, dir);
        }
    } else {
        sub_DllField_00001380(actor, 0xd, record->m_10);
    }
    u8 dir = record->m_10;
    u32 turn;
    if (!(dir < 8 && now < 8)) {
        sub_DllField_00000330(0, 0, 0);
        turn = 9;
    } else {
        s32 n = data_DllField_000F6E04[now] - data_DllField_000F6E04[dir];
        if (n < 0) n += 8;
        turn = data_DllField_000F49F0[n];
    }
    if (state != 4) {
        sub_DllField_00081394(record, record->m_11, turn, 5);
    } else {
        sub_DllField_00081394(record, record->m_10, turn, 0);
    }
    if (kept) {
        sub_DllField_00001380(actor, 1, (u8)sub_DllField_00000C30(actor));
    }
    return 0;
}

#endif
