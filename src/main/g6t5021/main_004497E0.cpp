//! 0x004497E0 sub_main_004497E0
#include "types.h"
#include "main/Unk_main_obj_0043F078.h"
#include "main/Unk_0041B738.h"
#include "gflnet/BeaconManager.h"
#include "DllField/Unk_DllField_Misc3.h"
#include "main/sub_main_00139C3C.h"
#include "main/sub_main_0012C924.h"
#include "main/sub_main_00421664.h"
#include "main/sub_main_0011EE38.h"
#include "main/sub_main_0043009C.h"
#include "main/sub_main_004495EC.h"

extern "C" void sub_main_004497E0(Unk_main_0043F194_Handler *self) {
    if (self->m_c4 != 0) {
        sub_main_00139C3C();
        if (sub_main_0012C924() != 0) {
            self->vf3();
            sub_main_00421664(sub_main_00139C3C());
        }
        gflnet::beacon::BeaconManager *beacon = self->m_c4->m_24;
        if (beacon != 0 && self->m_cb != 0) {
            beacon->sub_0042DB54(self->m_c0);
            self->m_cb = 0;
        }
        if (self->m_c4 != 0 && sub_main_0011EE38(self->m_c4) == 0) {
            sub_main_0043009C(self->m_c4);
            if (self->m_c4 != 0) {
                self->m_c4->vf2();
            }
            self->m_c4 = 0;
            static_cast<Unk_0041B738 *>(sub_0012BA8C())->m_30 = 1;
            if (self->m_c9 != 0) {
                static_cast<Unk_0041B738 *>(sub_0012BA8C())->sub_0041B738();
                self->m_c9 = 0;
            }
            if (self->m_cc != 0) {
                self->m_cc->vf3();
                self->m_cc = 0;
            }
        }
    }
    if (self->m_ca != 0 && sub_main_004495EC(self, 0, 1, 0) != 0) {
        self->m_ca = 0;
    }
}
