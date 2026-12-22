//! DllField:0x0004A14C sub_DllField_0004A14C
#include "types.h"
#include "DllField/Unk_DllField_struct_0004A14C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

#include "DllField/sub_DllField_00000328.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00002238.h"
#include "DllField/sub_DllField_000830D8.h"

extern "C" void sub_DllField_0004A14C(Unk_DllField_struct_0004A14C *arg0) {
    if (arg0->m_12 == 0x10) {
        switch (sub_DllField_00002238(arg0->m_0)) {
        case 0:
            sub_DllField_00000328(0xA001B, 0, -1, 0);
            break;
        case 1:
            sub_DllField_00000328(0xA003B, 0, -1, 0);
            break;
        default:
            sub_DllField_00000330(0, 0, 0);
            break;
        }
    }
    sub_DllField_000830D8((u8 *)arg0, 1);
}
