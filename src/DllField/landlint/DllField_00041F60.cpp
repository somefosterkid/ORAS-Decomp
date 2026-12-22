//! DllField:0x00041F60 sub_DllField_00041F60
#include "types.h"
#include "DllField/Unk_DllField_struct_00041F60.h"
#include "DllField/Unk_DllField_struct_00038D5C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00038D5C(u8 *, s32);
extern "C" s32 sub_DllField_00083DFC(u8 *, s32);


static inline void Reset(Unk_DllField_struct_00038D5C *p, s32 v) {
    if (p->m_1cc == 0 && p->m_1da == 0) {
        sub_DllField_00083DFC((u8 *)p, v);
    }
}

extern "C" void sub_DllField_00041F60(Unk_DllField_struct_00041F60 *arg0, Unk_DllField_struct_00038D5C *arg1) {
    if (arg1 == 0) {
        return;
    }
    Reset((Unk_DllField_struct_00038D5C *)(arg1), arg0->m_2c);
    sub_DllField_00038D5C((u8 *)arg1, arg0->m_2c);
    arg1->m_1da = 1U;
}
