//@flags: O2
//! DllContest:0x00009F38 sub_DllContest_00009F38
#include "types.h"
#include "DllContest/ContestStateTask.h"

extern "C" void sub_DllContest_00000190(u32 a, u32 b, u32 c);

extern "C" void sub_DllContest_00009F38(Unk_ContestStepTask* t, s32 kind, u32 value) {
    t->m_40 = value;
    t->m_2C = kind;
    t->m_step = 0;
    t->m_first = 0;
    t->m_count = 0;
    t->m_base = 0;
    t->m_58 = 0;
    t->m_wait.m_frame = 0;
    t->m_64[0] = 0;
    t->m_64[1] = 0;
    t->m_64[2] = 0;
    switch (t->m_10) {
    case 2:
    case 3:
        t->m_24 = 3;
        switch (t->m_C) {
        case 0xb: t->m_24 = 0; break;
        case 0xd: t->m_24 = 1; break;
        case 0x1e: t->m_24 = 2; break;
        }
        break;
    case 4:
        t->m_28 = 4;
        switch (t->m_C) {
        case 0xa: t->m_28 = 0; break;
        case 0xe: t->m_28 = 1; break;
        case 0xf: t->m_28 = 2; break;
        case 0x20: t->m_28 = 3; break;
        }
        break;
    default:
        sub_DllContest_00000190(0, 0, 0);
        break;
    }
    switch (t->m_2C) {
    case 1:
        t->m_count = 1;
        t->m_first = 4;
        t->m_base = *t->m_70 - 1;
        t->m_54 = 0;
        break;
    case 2:
        t->m_first = 5 - *t->m_70;
        t->m_count = *t->m_70;
        t->m_base = 0;
        t->m_54 = 0;
        break;
    case 3:
        t->m_count = 1;
        t->m_first = 2;
        t->m_base = *t->m_70 + 1;
        t->m_54 = 3;
        break;
    case 4:
        t->m_first = 2;
        t->m_count = 3 - *t->m_70;
        t->m_base = *t->m_70 + 1;
        t->m_54 = 3;
        break;
    }
    if (t->m_first == 0) t->m_first = 1;
    else t->m_first = t->m_first > 4 ? 4 : t->m_first;
    t->m_base = t->m_base > 3 ? 3 : t->m_base;
}
