//! 0x0048F5A4 sub_main_0048F5A4
#include "types.h"
#include "Unk_main_vtable_005E14B8.h"
#include "proto/sub_main_00391CEC.h"
#include "proto/sub_main_00391D9C.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_003917D0.h"

extern "C" void sub_main_0048F5A4(Unk_main_vtable_005E14B8 *self) {
    if (self->m_9a != 0) {
        s32 n = self->m_3e;
        s32 i = 0;
        if (self->m_40 > n) {
            do {
                if (&self->m_88[i] != 0) {
                    sub_main_00391CEC(self->m_fc, &self->m_88[i]);
                    sub_main_00391D9C(self->m_fc, &self->m_88[i]);
                } else {
                    sub_00126174(0, 0, 0);
                }
                n++;
                i++;
            } while (self->m_40 > n);
        }
        s32 j = 0;
        do {
            if (self->m_ac[j]) {
                sub_main_003917D0(self->m_fc, self->m_ac[j]);
            }
            j++;
        } while (j < 8);
        sub_main_003917D0(self->m_fc, self->m_e0);
        self->m_9a = 0;
    }
}
