//! DllField:0x000CED3C sub_DllField_000CED3C
#include "types.h"
#include "DllField/sub_DllField_0006B570.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllField/sub_DllField_00000328.h"

extern "C" s32 sub_DllField_0006B670(u8 *, int);
extern "C" s32 sub_DllField_0006C0E4(u8 *, int);
extern "C" s32 sub_DllField_0006D650(u8 *, u8);





extern "C" s32 sub_DllField_000CED3C(Unk_DllField_vtable_0010B094 *arg0) {
    { s32 *at_0 = (s32 *)(&arg0->m_b0); *at_0 = 0; }
    arg0->m_b4 = 0;
    arg0->m_b8 = 0;
    if (arg0->m_c1 != -1) {
        if (sub_DllField_0006B570(arg0, sub_DllField_0006B670((u8 *)arg0, 1), 1) != 0) {
            sub_DllField_00000328(0x60005, 0, -1, 0);
            sub_DllField_0006C0E4((u8 *)arg0, 0x73);
            sub_DllField_0006D650((u8 *)arg0, arg0->m_80);
            arg0->m_c2 = 0;
            arg0->m_d0 = 0;
            arg0->m_a0 = 0;
            return 0x30;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0x2F;
    }
    if (sub_DllField_0006B570(arg0, sub_DllField_0006B670((u8 *)arg0, -1), -1) != 0) {
        sub_DllField_00000328(0x60005, 0, -1, 0);
        sub_DllField_0006C0E4((u8 *)arg0, 0x74);
        sub_DllField_0006D650((u8 *)arg0, arg0->m_80);
        arg0->m_c2 = 0;
        arg0->m_d0 = 0;
        arg0->m_a0 = 0;
        return 0x30;
    }
    return 0x2F;
}
