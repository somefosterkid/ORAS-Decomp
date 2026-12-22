//! DllSangoZukan:0x0000B2B0 sub_DllSangoZukan_0000B2B0
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000728.h"
#include "Unk_DllSangoZukan_vtable_00030CB4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllSangoZukan_000003E8(void *, int);
extern "C" s32 sub_DllSangoZukan_00000718(void *);
extern "C" s32 sub_DllSangoZukan_00000720(void *, s32, s32, int);

extern "C" s32 sub_DllSangoZukan_00000730(void *, int);





extern s32 data_DllSangoZukan_00037EC0;

extern "C" s32 sub_DllSangoZukan_0000B2B0(Unk_DllSangoZukan_vtable_00030CB4 *arg0) {
    s32 temp_r0;

    if (sub_DllSangoZukan_00000718(arg0->m_object20) != 0) {
        return 1;
    }
    sub_DllSangoZukan_00000728(arg0->m_object20, sub_DllSangoZukan_00000720(arg0->m_object20, arg0->m_8, arg0->m_14, 0), &data_DllSangoZukan_00037EC0, 0);
    sub_DllSangoZukan_00000730(arg0->m_object20, 1);
    sub_DllSangoZukan_000003E8(arg0->m_object20, 0);
    temp_r0 = (arg0->m_index + 1);
    arg0->m_index = (u8) (((u32) temp_r0 % 12U));
    return 0;
}
