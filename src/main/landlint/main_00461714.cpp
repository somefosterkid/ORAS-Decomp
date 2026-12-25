//! 0x00461714 sub_main_00461714
#include "types.h"
#include "main/Unk_main_struct_00461714.h"
#include "main/Unk_main_struct_00461714_0.h"
#include "main/Unk_main_0049A658.h"

//! 0x00461714 sub_main_00461714
extern "C" s32 sub_main_00461714(Unk_main_struct_00461714 *object, s32 result, s32 value) {
    Unk_main_struct_00461714 *object2 = object;  // needed for the match
    Unk_main_struct_00461714 *object3 = object2;  // needed for the match
    u32 value2;
    u32 value3;
    u32 value4;
    Unk_main_struct_00461714_0 *object4;

    if (object3->m_0 == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    if (value != 0) {
        object4 = object3->m_0;
        s32 value5 = result;  // needed for the match
        value4 = object4->m_30c + value5;
        if (value4 > 0xFFU) {
            value4 = 0xFF;
        }
        { u8 *g_30c = &object4->m_30c; (*g_30c) = (u8) value4; }  // needed for the match
}
    value2 = object3->m_0->m_308;
    value3 = value2 + result;
    if (value3 > 0xF423FU) {
        { u32 *ptr = &object3->m_0->m_308; (*ptr) = 0xF423FU;  // needed for the match
        return 0xF423F - value2; }
}
    { u32 *ptr = &object3->m_0->m_308; (*ptr) = value3;  // needed for the match
    return result; }
}
