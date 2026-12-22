//! DllField:0x000D8FCC sub_DllField_000D8FCC
#include "types.h"
#include "DllField/Unk_DllField_struct_000D8FCC.h"
#include "DllField/Unk_DllField_struct_000D8FCC_2C.h"
#include "DllField/Unk_DllField_struct_000D8FCC_2C_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" s32 sub_DllField_000D8FCC(Unk_DllField_struct_000D8FCC *arg0, s32 arg1, s32 arg2) {
    s32 arg1_c = arg1;
    s32 idx;
    Unk_DllField_struct_000D8FCC_2C *o;
    o = arg0->m_2c;
    if (o->m_0->m_58(o) <= 0) {
        return 0;
    }
    o = arg0->m_2c;
    idx = o->m_0->m_5c((u8 **)o, arg1_c);
    if (idx < 0) {
        return 0;
    }
    o = arg0->m_2c;
    if (o->m_0->m_64((u8 **)o, idx, arg2) != 0) {
        return 1;
    }
    return 0;
}
