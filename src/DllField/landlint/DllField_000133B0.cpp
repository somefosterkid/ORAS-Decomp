//! DllField:0x000133B0 sub_DllField_000133B0
#include "types.h"
#include "DllField/sub_DllField_00000310.h"
#include "DllField/Unk_sub_DllField_000133B0_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_000133B0_temp_r0.h"
#include "DllField/Unk_sub_DllField_000133B0_Arg0.h"
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_DllField_00000320(...);

extern "C" s32 sub_DllField_000133B0(Unk_sub_DllField_000133B0_Arg0 *value, Unk_InputPad *inputPad) {

    if (sub_DllField_00000310(inputPad, 0x20, 0) != 0) {
        sub_DllField_00000320(value->m_10, 2);
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    if (sub_DllField_00000310(inputPad, 0x40, 0) != 0) {
        if (value->m_78 != 0) {
            value->m_78->m_0->m_4(value->m_78);
            return 0;
        }
    }
    return 1;
}
