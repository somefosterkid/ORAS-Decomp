//! DllField:0x000E9104 sub_DllField_000E9104
#include "types.h"
#include "DllField/Unk_DllField_struct_000E90F4.h"
#include "DllField/Unk_DllField_struct_000E90F4_C.h"
#include "DllField/Unk_DllField_struct_000E90F4_C_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_DllField_000E9104(Unk_DllField_struct_000E90F4 *arg0, s32 arg1) {
    Unk_DllField_struct_000E90F4_C *temp_r0 = arg0->m_c;
    if (temp_r0 != 0) {
        switch (arg1) {
        case 0x10: case 0x38: case 0x69: temp_r0->m_0->m_0((u8 **)temp_r0); return 0;
        case 0x16: case 0x6F: temp_r0->m_0->m_4((u8 **)temp_r0); return 0;
        case 0x83: temp_r0->m_0->m_8((u8 **)temp_r0); return 0;
        }
    }
    return 1;
}
