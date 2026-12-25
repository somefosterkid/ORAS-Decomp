//! DllDendouPC:0x00002088 sub_DllDendouPC_00002088
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C_8C.h"
#include "main/Unk_main_00470D4C.h"
#include "DllDendouPC/sub_DllDendouPC_00000338.h"
#include "DllDendouPC/sub_DllDendouPC_00000368.h"
#include "DllDendouPC/sub_DllDendouPC_00000370.h"
#include "DllDendouPC/sub_DllDendouPC_00000378.h"
#include "DllDendouPC/sub_DllDendouPC_00000380.h"
#include "DllDendouPC/sub_DllDendouPC_00000388.h"
#include "DllDendouPC/sub_DllDendouPC_00000390.h"
#include "DllDendouPC/sub_DllDendouPC_00000398.h"

extern "C" void sub_DllDendouPC_00002088(Unk_DllDendouPC_struct_0000128C *arg0) {
    Unk_Rec64Table *temp_r5;
    Unk_Rec64 *temp_r5_2;
    Unk_Rec64 *temp_r5_2_c;
    Unk_Rec64 *temp_r6;
    Unk_DllSangoIntro_Node *temp_r7;
    Unk_main_00470D4C *temp_r0_2;
    Unk_DllDendouPC_struct_0000128C_8C *temp_r1;

    if (arg0->m_c != 1) {
        sub_DllDendouPC_00000368(arg0->m_4, arg0->m_0, 1);
        arg0->m_90->vf9();
        sub_DllDendouPC_00000368(arg0->m_4, arg0->m_0, 0);
        temp_r1 = arg0->m_8c;
        temp_r0_2 = temp_r1->m_24;
        if ((temp_r0_2 != 0) && (temp_r0_2->m_344 != 0)) {
            if (temp_r1->m_29 != 0) {
                temp_r5 = sub_DllDendouPC_00000370(arg0->m_0);
                temp_r6 = sub_DllDendouPC_00000380(temp_r5, sub_DllDendouPC_00000378(arg0->m_0, 0));
                temp_r5_2 = sub_DllDendouPC_00000380(temp_r5, sub_DllDendouPC_00000378(arg0->m_0, 2));
                temp_r5_2_c = temp_r5_2;
                { Unk_DllSangoIntro_Node *rc = sub_DllDendouPC_00000338(arg0->m_8); temp_r7 = rc; }
                sub_DllDendouPC_00000388(temp_r7, arg0->m_0, arg0->m_b8, 3, 1, 0);
                Unk_Rec64 *temp_r5_2_c_t2 = temp_r5_2_c;
                sub_DllDendouPC_00000390(temp_r7, arg0->m_0, arg0->m_b8, temp_r6, temp_r5_2_c_t2, 3, 0);
                sub_DllDendouPC_00000398(temp_r7, arg0->m_0, arg0->m_b8, 0);
            }
        }
    }
}
