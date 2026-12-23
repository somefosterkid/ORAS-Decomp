//! DllField:0x0002AFB4 sub_DllField_0002AFB4
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107728.h"
#include "DllField/Unk_DllField_vtable_00107728_18.h"
#include "DllField/Unk_DllField_vtable_00107728_30.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllField_00001888(void);
extern "C" s32 sub_DllField_00001890(void *);
extern "C" s32 sub_DllField_00001A10(s32);
#include "DllField/sub_DllField_0008C078.h"
extern "C" s32 sub_DllField_0008F710(s32);





extern "C" s32 sub_DllField_0002AFB4(Unk_DllField_vtable_00107728 *arg0) {
    s32 temp_r5;

    temp_r5 = arg0->m_18->m_1a0;
    Unk_DllField_vtable_00107728_30 *ptr0 = arg0->m_30;
    sub_DllField_0008C078(ptr0->m_48);
    sub_DllField_00001888();
    sub_DllField_00001890(arg0->m_34);
    sub_DllField_00001A10(temp_r5);
    sub_DllField_0008F710(arg0->m_18->m_164);
    return 1;
}
