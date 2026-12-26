//@flags: fpreg
//! DllBattle:0x00047AF4 sub_DllBattle_00047AF4
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
#include "DllBattle/sub_DllBattle_00001108.h"
#include "DllBattle/sub_DllBattle_00001110.h"
#include "DllBattle/sub_DllBattle_00001280.h"
#include "DllBattle/Unk_sub_DllBattle_00047AF4_Arg0_0.h"
#include "DllBattle/Unk_sub_DllBattle_00047AF4_Arg0_1C_0.h"
#include "DllBattle/Unk_sub_DllBattle_00047AF4_Arg0_1C.h"
#include "DllBattle/Unk_sub_DllBattle_00047AF4_Arg0.h"
#include "gdata/DllBattle.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_DllBattle_00047AF4(Unk_sub_DllBattle_00047AF4_Arg0 *value) {
    s32 value2[5];
    s32 value3;
    s32 value4;
    s32 value5;
    s32 value6;

    value4 = value->m_0->m_9c((u8 *)value, value->m_0->m_84((u8 *)value, 0));
    value5 = value->m_0->m_a0((u8 *)value, value->m_0->m_84((u8 *)value, 0));
    value3 = value->m_0->m_100((u8 *)value, value->m_0->m_84((u8 *)value, 0));
    if (value3 != -1) {
        if (value->m_0->m_74((u8 *)value) != 0) {
            value->m_0->m_9c((u8 *)value, value->m_0->m_84((u8 *)value, 1));
            value->m_0->m_a0((u8 *)value, value->m_0->m_84((u8 *)value, 1));
            value->m_0->m_100((u8 *)value, value->m_0->m_84((u8 *)value, 1));
            sub_DllBattle_000003A8(0, 0, 0);
        }
        value6 = 0;
        if (value4 != 0) {
            sub_DllBattle_00001108(value2);
            sub_DllBattle_00001110(value2, value->m_1c->m_0->m_34(value->m_1c), value5);
            if (sub_DllBattle_00001280(value2) == 1) {
                value6 = 1;
            }
        }
        return *(s32 *)((u8 *)&data_DllBattle_00109444 + (value3 * 0x10) + (value6 * 4));
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return data_DllBattle_00109444[0][0];
}
