//! 0x0041E194 sub_main_0041E194
#include "types.h"
#include "main/sub_main_0041E194.h"
#include "main/sub_main_0047D8A8.h"
#include "main/sub_main_0047CD30.h"
#include "main/sub_main_0041D4A0.h"

extern "C" void sub_main_0041E194(Unk_sub_0041DE4C_List *self) {
    Unk_sub_0041DE4C_Obj *temp_r6;
    Unk_sub_0041DE4C_Node *temp_r5;
    Unk_sub_0041DE4C_Node *temp_r6_2;
    Unk_sub_0041DE4C_Node *var_r4;

    if (self->m_4 != 0) {
    sub_main_0047D8A8(self->m_4);
    var_r4 = self->m_8;
    for (; var_r4 != 0; var_r4 = temp_r5) {
        temp_r6 = var_r4->m_0;
        temp_r5 = var_r4->m_8;
        if (temp_r6->m_7 == 1) {
            if ((self->m_4 != 0) && (sub_main_0047CD30(self->m_4, temp_r6->m_4) != 0)) {
                sub_main_0041D4A0(temp_r6);
            } else {
                continue;
            }
        }
        { Unk_sub_0041DE4C_Node *rc = var_r4->m_4; temp_r6_2 = rc; }
        delete var_r4;
        if (temp_r6_2 != 0) {
            temp_r6_2->m_8 = temp_r5;
        } else {
            self->m_8 = temp_r5;
        }
        if (temp_r5 == 0) {
            self->m_c = temp_r6_2;
            break;
        }
        temp_r5->m_4 = temp_r6_2;
    }
    }
}
