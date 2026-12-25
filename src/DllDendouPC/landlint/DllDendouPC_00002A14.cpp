//! DllDendouPC:0x00002A14 sub_DllDendouPC_00002A14
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C_8.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C_8_0.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C_B8.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C_B8_0.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C_8C.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C_8C_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllDendouPC_struct_0000128C_8;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllDendouPC_000004F8(void);
extern "C" s32 sub_DllDendouPC_00000500(Unk_ZukanHelper68 *, Unk_main_00470D4C *);
extern "C" s32 sub_DllDendouPC_00000508(Unk_DllDendouPC_struct_0000128C_8 *);
extern "C" s32 sub_DllDendouPC_00000510(Unk_DllDendouPC_struct_0000128C_8 *);
extern "C" s32 sub_DllDendouPC_00000518(Unk_DllDendouPC_struct_0000128C_8 *);
extern "C" s32 sub_DllDendouPC_00000520(Unk_DllDendouPC_struct_0000128C_8 *);
extern "C" s32 sub_DllDendouPC_00000528(Unk_main_00470D4C *, s32);








static inline bool Stop(Unk_DllDendouPC_struct_0000128C_8C *temp_r5) {
    if (temp_r5->m_24 != 0) {
        if (sub_DllDendouPC_000004F8() == 0) {
            return 0;
        }
        if (temp_r5->m_2a == 1) {
            Unk_main_00470D4C *h = temp_r5->m_24;
            if (h != 0) {
                sub_DllDendouPC_00000528(h, temp_r5->m_10);
                temp_r5->m_2a = 0U;
            }
            return 0;
        }
        sub_DllDendouPC_00000500(temp_r5->m_14, temp_r5->m_24);
        temp_r5->m_24 = 0;
        temp_r5->m_29 = 0;
    }
    return 1;
}
extern "C" s32 sub_DllDendouPC_00002A14(Unk_DllDendouPC_struct_0000128C *arg0) {
    Unk_DllDendouPC_struct_0000128C *arg0_c = arg0;
    Unk_DllDendouPC_struct_0000128C_B8 *temp_r0;
    Unk_DllDendouPC_struct_0000128C_8 *temp_r0_4;
    Unk_DllDendouPC_struct_0000128C_8C *temp_r0_3;
    Unk_DllDendouPC_struct_0000128C_8C *temp_r5;

    if (arg0_c->m_8 == 0) {
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return 1;
    }
    if (arg0_c->m_b4 != 0) {
        operator delete(arg0_c->m_b4);
        arg0_c->m_b4 = 0;
    }
    temp_r0 = arg0_c->m_b8;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0_c->m_b8 = 0;
    }
    temp_r5 = arg0_c->m_8c;
    temp_r5->m_2b = 0;
    if (!Stop((Unk_DllDendouPC_struct_0000128C_8C *)(temp_r5))) {
        return 0;
    }
    temp_r0_3 = arg0_c->m_8c;
    if (temp_r0_3 != 0) {
        temp_r0_3->m_0->m_4(temp_r0_3);
    }
    sub_DllDendouPC_00000508(arg0_c->m_8);
    sub_DllDendouPC_00000510(arg0_c->m_8);
    sub_DllDendouPC_00000518(arg0_c->m_8);
    sub_DllDendouPC_00000520(arg0_c->m_8);
    temp_r0_4 = arg0_c->m_8;
    if (temp_r0_4 != 0) {
        temp_r0_4->m_0->m_4(temp_r0_4);
    }
    arg0_c->m_8 = 0;
    return 1;
}
