//! 0x00320898 sub_main_00320898
#include "types.h"
#include "main/Unk_main_g6t5032.h"
#include "Unk_DListOwner.h"
#include "Unk_main_vtable_005DCAFC.h"
#include "Unk_main_vtable_005DBEA4.h"
#include "main/sub_main_0014B8C8.h"
extern "C" Unk_main_005DBDFC_Sub30 *sub_main_00320898(Unk_main_005DBDFC_Sub30 *arg0) {
    Unk_FontNode *temp_r5;
    void *temp_r6;
    Unk_main_vtable_005DCAFC *temp_r6_2;

    Unk_main_005DBDFC_Sub30 *arg0_c = arg0;
    Unk_main_005DBDFC_Sub30 *arg0_t = arg0_c;
    Unk_main_005DBDFC_Sub30 *arg0_u = arg0_t;
    Unk_main_005DBDFC_Sub30 *arg0_v = arg0_u;

    if (arg0_v->m_list.m_count != 0) {
        do {
            temp_r5 = static_cast<Unk_FontNode *>(arg0_v->m_head.m_prev);
            f_main_0017A828(&arg0->m_list, temp_r5);
            if (temp_r5 != 0) {
                if (temp_r5->m_88.m_owned != 0) {
                    if ((temp_r5->m_88.m_0 != 0) && (temp_r6 = temp_r5->m_88.m_0->m_c, (temp_r6 != 0))) {
                        sub_main_0014B8C8(temp_r5->m_88.m_0, 0);
                        sub_00166864(temp_r6);
                    }
                    temp_r6_2 = temp_r5->m_88.m_0;
                    if (temp_r6_2 != 0) {
                        temp_r6_2->~Unk_main_vtable_005DCAFC();
                        sub_00166864(temp_r6_2);
                    }
                    temp_r5->m_88.m_0 = 0;
                }
                sub_00166864(temp_r5);
            }
        } while (arg0->m_list.m_count != 0);
    }
    return arg0;
}
