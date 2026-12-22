//! DllTitle:0x00017474 sub_DllTitle_00017474
#include "types.h"
#include "DllTitle/sub_DllTitle_000005F0.h"
#include "DllTitle/sub_DllTitle_000005F8.h"
#include "DllTitle/sub_DllTitle_00000600.h"
#include "DllTitle/Unk_DllTitle_struct_00011778.h"
#include "DllFieldDemo/Unk_DllFieldDemo_struct_00000D2C_14.h"
#include "DllFieldDemo/Unk_DllFieldDemo_struct_00000D2C_14_C.h"
#include "DllTitle/Unk_DllTitle_struct_00011778_48.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








//! DllTitle:0x00017474 sub_DllTitle_00017474
extern "C" void sub_DllTitle_00017474(Unk_DllTitle_struct_00011778 *arg0) {
    Unk_DllTitle_struct_00011778 *arg0_c = arg0;
    
    

    Unk_DllTitle_struct_00011778_48 *ptr12 = arg0_c->m_48;
    int temp_r5 = ptr12->m_38;
    int temp_r5_c = temp_r5;
    Unk_DllTitle_struct_00011778 *a_21 = arg0_c;
    Unk_DllFieldDemo_struct_00000D2C_14 *ptr10 = a_21->m_64;
    Unk_DllFieldDemo_struct_00000D2C_14_C *ptr11 = ptr10->m_c;
    sub_DllTitle_000005F0(ptr11->m_10, 1);
    sub_DllTitle_000005F0(arg0_c->m_58, 1);
    sub_DllTitle_000005F8(temp_r5_c, arg0_c->m_54, 1, 1, 5);
    sub_DllTitle_000005F8(temp_r5_c, arg0_c->m_58, 1, 1, 0xA);
    Unk_DllFieldDemo_struct_00000D2C_14 *ptr8 = arg0_c->m_60;
    
    sub_DllTitle_000005F8(temp_r5_c, ptr8->m_c->m_10, 1, 1, 3);
    Unk_DllFieldDemo_struct_00000D2C_14 *ptr6 = arg0_c->m_60;
    sub_DllTitle_000005F8(temp_r5_c, ptr6->m_c->m_10, 0, 0, 4);
    Unk_DllFieldDemo_struct_00000D2C_14 *ptr4 = arg0_c->m_64;
    sub_DllTitle_000005F8(temp_r5_c, ptr4->m_c->m_10, 1, 1, 8);
    Unk_DllFieldDemo_struct_00000D2C_14 *ptr2 = arg0_c->m_64;
    sub_DllTitle_000005F8(temp_r5_c, ptr2->m_c->m_10, 0, 0, 9);
    Unk_DllFieldDemo_struct_00000D2C_14 *ptr0 = arg0_c->m_64;
    Unk_DllFieldDemo_struct_00000D2C_14_C *ptr1 = ptr0->m_c;
    sub_DllTitle_00000600(temp_r5_c, ptr1->m_10, 0, 0xC);
}
