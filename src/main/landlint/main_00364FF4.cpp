//! 0x00364FF4 sub_main_00364FF4
#include "types.h"
#include "main/Unk_main_struct_00364FF4.h"
#include "main/Unk_main_struct_00364FF4_C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_struct_00364FF4_8;
struct Unk_main_struct_00364FF4_38;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003896D4(Unk_main_struct_00364FF4_38 *, s32, Unk_main_struct_00364FF4_8 *, int);
extern "C" s32 sub_main_00389C38(Unk_main_struct_00364FF4_38 *, s32, int, Unk_main_struct_00364FF4_8 *, int, int);
extern "C" s32 sub_main_0038A9E8(Unk_main_struct_00364FF4_38 *, s32, int, Unk_main_struct_00364FF4_8 *, int);
extern "C" s32 sub_main_0038BDE0(Unk_main_struct_00364FF4_38 *, s32, Unk_main_struct_00364FF4_8 *, int, int, int);
extern "C" s32 sub_main_0038D130(Unk_main_struct_00364FF4_38 *, s32, Unk_main_struct_00364FF4_8 *, int);
extern "C" s32 sub_main_00391FDC(Unk_main_struct_00364FF4_38 *, s32, int, Unk_main_struct_00364FF4_8 *, int);






extern "C" void sub_main_00364FF4(Unk_main_struct_00364FF4 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    Unk_main_struct_00364FF4_8 *temp_r2;
    Unk_main_struct_00364FF4_C *temp_r0;

    temp_r2 = arg0->m_8;
    if (temp_r2 != 0) {
        if (arg0->m_24 & 1) {
            sub_main_0038BDE0(arg0->m_38, arg1_c, temp_r2, -1, 1, 0);
            sub_main_003896D4(arg0->m_38, arg1_c, arg0->m_8, 0);
            if (arg0->m_28 == 1) {
                sub_main_0038D130(arg0->m_38, arg1_c, arg0->m_8, 0);
            }
        } else {
            sub_main_003896D4(arg0->m_38, arg1_c, temp_r2, 0);
        }
    }
    temp_r0 = arg0->m_c;
    if (temp_r0 != 0) {
        temp_r0->m_a8 = 0.0f;
        if (arg0->m_24 & 2) {
            Unk_main_struct_00364FF4_C *ptr0 = arg0->m_c;
            sub_main_00389C38(arg0->m_38, arg1_c, 1, ptr0->m_98, -1, 0);
            Unk_main_struct_00364FF4_C *ptr1 = arg0->m_c;
            sub_main_00391FDC(arg0->m_38, arg1_c, 1, ptr1->m_98, 0);
            if (arg0->m_28 == 1) {
                Unk_main_struct_00364FF4_C *ptr2 = arg0->m_c;
                sub_main_0038A9E8(arg0->m_38, arg1_c, 1, ptr2->m_98, 0);
            }
        } else {
            Unk_main_struct_00364FF4_C *ptr3 = arg0->m_c;
            sub_main_00391FDC(arg0->m_38, arg1_c, 1, ptr3->m_98, 0);
        }
    }
}
