//! 0x003332FC sub_main_003332FC
#include "types.h"
#include "Unk_main_vtable_005DC668.h"
#include "main/sub_main_00336744.h"
#include "main/sub_main_00336314.h"

extern "C" void sub_main_003332FC(Unk_main_vtable_005DC668 *self) {
    Unk_main_vtable_005DC668_Node *var_r4;

    if (self->m_flag != 0) {
        var_r4 = self->m_head;
        if (var_r4 != 0) {
            do {
                if (var_r4->m_188 > 0) {
                    var_r4->m_188 = var_r4->m_188 - 1;
                }
                Unk_main_vtable_005DC668_Node *var_r4_in = var_r4;
                if ((var_r4_in->m_188 == 0) && (var_r4_in->m_90 != 4) && (self->m_param.m_66 == 0)) {
                    sub_main_00336744(var_r4_in);
                }
                if (var_r4->m_133 == 0) {
                    sub_main_00336314(var_r4, 1);
                }
                var_r4 = var_r4->m_next;
            } while (var_r4 != 0);
        }
    }
}
