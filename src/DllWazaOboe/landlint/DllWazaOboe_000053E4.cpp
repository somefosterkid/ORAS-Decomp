//! DllWazaOboe:0x000053E4 sub_DllWazaOboe_000053E4
#include "types.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000053E4_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllWazaOboe_000001A8(...);

#include "glob/Unk_data_DllWazaOboe_00009FC4.h"
#include "gdata/DllWazaOboe/glob_Unk_data_DllWazaOboe_00009FC4.h"

extern "C" void sub_DllWazaOboe_000053E4(Unk_sub_DllWazaOboe_000053E4_Arg0 *arg0) {
    s32 temp_r5;

    temp_r5 = data_DllWazaOboe_00009FC4.m_4;
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xC2, temp_r5, 0x27);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xC4, temp_r5, 0x29);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xC6, temp_r5, 0x2A);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xE4, temp_r5, 0x2B);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xF8, temp_r5, 0x2C);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xE6, temp_r5, 0x2E);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xCC, temp_r5, 0x30);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xF6, temp_r5, 0x33);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xD4, temp_r5, 0x35);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xD8, temp_r5, 0x37);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xDC, temp_r5, 0x39);
    sub_DllWazaOboe_000001A8(&arg0->m_1c, arg0->m_24, 0xE0, temp_r5, 0x3B);
}
