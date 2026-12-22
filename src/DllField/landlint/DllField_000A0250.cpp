//! DllField:0x000A0250 sub_DllField_000A0250
#include "types.h"
#include "DllField/sub_DllField_0009EE34.h"
#include "DllField/sub_DllField_000047B0.h"
#include "DllField/sub_DllField_00004D80.h"
#include "DllField/Unk_DllField_struct_0009E764.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllField_struct_0009E764_34;
struct Unk_DllField_struct_0009E764_18;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00000F40(Unk_DllField_struct_0009E764_18 *, int);

extern "C" s32 sub_DllField_000047A8(void);

extern "C" s32 sub_DllField_00004D70(Unk_DllField_struct_0009E764_18 *);
extern "C" s32 sub_DllField_00004D78(Unk_DllField_struct_0009E764_18 *, int);

extern "C" s32 sub_DllField_00004D88(Unk_DllField_struct_0009E764_34 *);
extern "C" s32 sub_DllField_00000F48(Unk_DllField_struct_0009E764_34 *, Unk_DllField_struct_0009E764_18 *, int, s32, int, int);
extern "C" s32 sub_DllField_0009FD40(void *);









extern "C" void sub_DllField_000A0250(Unk_DllField_struct_0009E764 *arg0) {
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r6;
    s32 temp_r6_c;

    bool ready = arg0->m_a98 != 0;
    if (ready && arg0->m_a9c != 0) {
        if (sub_DllField_00004D70(arg0->m_18) != 0) {
            arg0->m_a9c = 0;
        } else {
            ready = false;
        }
    }
    if (ready) {
        temp_r5 = sub_DllField_000047B0(sub_DllField_000047A8(), 0, 0);
        temp_r5_c = temp_r5;
        temp_r6 = sub_DllField_000047B0(sub_DllField_000047A8(), 0, 1);
        temp_r6_c = temp_r6;
        if (sub_DllField_00004D78(arg0->m_18, 0) != 0) {
            sub_DllField_00004D80(sub_DllField_00000F40(arg0->m_18, 0), temp_r5_c);
        }
        if (sub_DllField_00004D78(arg0->m_18, 2) != 0) {
            sub_DllField_00004D80(sub_DllField_00000F40(arg0->m_18, 2), temp_r6_c);
        }
    sub_DllField_0009FD40((u8 *)arg0);
    sub_DllField_00000F48(arg0->m_ae8, arg0->m_18, 1, sub_DllField_00000F40(arg0->m_18, 1), 0, 0xFFFF);
    sub_DllField_00004D88(arg0->m_34);
    } else {
        sub_DllField_0009EE34(arg0);
    sub_DllField_0009FD40(arg0);
    sub_DllField_00000F48(arg0->m_ae8, arg0->m_18, 1, sub_DllField_00000F40(arg0->m_18, 1), 0, 0xFFFF);
    sub_DllField_00004D88(arg0->m_34);
    }
}
