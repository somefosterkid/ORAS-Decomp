//! DllTownmap:0x000018E4 sub_DllTownmap_000018E4
#include "types.h"
#include "DllTownmap/sub_DllTownmap_00000328.h"
#include "DllTownmap/sub_DllTownmap_00000338.h"
#include "DllTownmap/sub_DllTownmap_00000350.h"
#include "DllTownmap/Unk_DllTownmap_struct_000018E4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_DllTownmap_00000278.h"
extern "C" s32 sub_DllTownmap_000002F0(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllTownmap_000002F8(s32);
extern "C" s32 sub_DllTownmap_00000300(s32);
extern "C" s32 sub_DllTownmap_00000308(void *, s32, int, int);
extern "C" s32 sub_DllTownmap_00000310(void *, s32, int, int, int);
extern "C" s32 sub_DllTownmap_00000318(void *, int, s32);
extern "C" s32 sub_DllTownmap_00000320(void *, int, s32);

extern "C" s32 sub_DllTownmap_00000330(void *, int);

extern "C" s32 sub_DllTownmap_00000340(void *, u8 *, int, int, int, int);
extern "C" s32 sub_DllTownmap_00000348(void *, int, int, s32, int);

#include "proto/sub_DllTownmap_00000358.h"
extern "C" s32 sub_DllTownmap_00000360(s32);
extern "C" s32 *sub_DllTownmap_00000368(s32);
extern "C" s32 sub_DllTownmap_00000370(void *, int, int, int);
#include "DllTownmap/sub_DllTownmap_00000378.h"
extern "C" s32 sub_DllTownmap_00000380(s32, f32);




















extern s32 data_DllTownmap_0000E778;
extern s32 data_DllTownmap_0000E804;
extern s32 data_DllTownmap_0000E8C4;
extern s32 data_DllTownmap_0000E8D8;
extern s32 data_DllTownmap_0000E900;
extern s32 data_DllTownmap_0000E928;

extern "C" void sub_DllTownmap_000018E4(Unk_DllTownmap_struct_000018E4 *arg0) {
    s32 temp_r5;

    sub_DllTownmap_000002F0(&arg0->m_10, &data_DllTownmap_0000E804, 0xC0);
    arg0->m_c0 = sub_DllTownmap_000002F8(arg0->m_8);
    arg0->m_c4 = sub_DllTownmap_00000300(arg0->m_8);
    sub_DllTownmap_00000308(arg0->m_c, arg0->m_4, 0x80, 0xF);
    sub_DllTownmap_00000310(arg0->m_c, arg0->m_4, 0, 0, 0);
    sub_DllTownmap_00000318(arg0->m_c, 0xF, arg0->m_4);
    sub_DllTownmap_00000320(arg0->m_c, 7, arg0->m_4);
    sub_DllTownmap_00000328(arg0->m_c, 0, &data_DllTownmap_0000E778, 7, arg0->m_4, 1);
    sub_DllTownmap_00000330(arg0->m_c, 0x10000);
    sub_DllTownmap_00000338(arg0->m_c, &data_DllTownmap_0000E778, 7);
    sub_DllTownmap_00000340(arg0->m_c, &arg0->m_10, 0, 8, 1, 1);
    sub_DllTownmap_00000348(arg0->m_c, 0x21, 1, arg0->m_4, 8);
    sub_DllTownmap_00000350(arg0->m_c, 1, &data_DllTownmap_0000E8C4, 1);
    sub_DllTownmap_00000358(arg0->m_c, 0, 0, 1, 1);
    sub_DllTownmap_00000278(arg0->m_c, 2, 0xCD, 0);
    sub_DllTownmap_00000350(arg0->m_c, 3, &data_DllTownmap_0000E8D8, 2);
    sub_DllTownmap_00000358(arg0->m_c, 3, 1, 1, 1);
    sub_DllTownmap_00000350(arg0->m_c, 4, &data_DllTownmap_0000E900, 2);
    sub_DllTownmap_00000358(arg0->m_c, 4, 1, 1, 1);
    sub_DllTownmap_00000350(arg0->m_c, 6, &data_DllTownmap_0000E928, 5);
    sub_DllTownmap_00000358(arg0->m_c, 6, 1, 1, 1);
    sub_DllTownmap_00000358(arg0->m_c, 5, 2, 1, 1);
    temp_r5 = sub_DllTownmap_00000360(arg0->m_8);
    sub_DllTownmap_00000350(arg0->m_c, 7, sub_DllTownmap_00000368(arg0->m_8), temp_r5);
    sub_DllTownmap_00000278(arg0->m_c, 7, 0xA5, 0);
    sub_DllTownmap_00000370(arg0->m_c, 7, 0, 0xFF);
    sub_DllTownmap_00000380(sub_DllTownmap_00000378(arg0->m_c, 7), 0.5f);
}
