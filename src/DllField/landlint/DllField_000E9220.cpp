//! DllField:0x000E9220 sub_DllField_000E9220
#include "types.h"
#include "DllField/sub_DllField_00000310.h"
#include "DllField/sub_DllField_00000320.h"
#include "DllField/Unk_sub_DllField_000E9220_temp_r0_0.h"
#include "DllField/Unk_sub_DllField_000E9220_temp_r0.h"
#include "DllField/Unk_sub_DllField_000E9220_temp_r4.h"
#include "DllField/Unk_sub_DllField_000E9220_Arg0.h"
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_DllField_000E9220(Unk_sub_DllField_000E9220_Arg0 *value, Unk_InputPad *inputPad) {
    Unk_sub_DllField_000E9220_temp_r4 *object;

    object = (Unk_sub_DllField_000E9220_temp_r4 *)((u8 *)value - offsetof(Unk_sub_DllField_000E9220_temp_r4, m_74));
    if (sub_DllField_00000310(inputPad, 0x20, 0) != 0) {
        sub_DllField_00000320(object->m_10, 2);
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    if (sub_DllField_00000310(inputPad, 0x40, 0) != 0) {
        if (object->m_78 != 0) {
            object->m_78->m_0->m_4(object->m_78);
            return 0;
        }
    }
    return 1;
}
