//@flags: fpreg
//! DllUSPassage:0x00001878 sub_DllUSPassage_00001878
#include "types.h"
#include "DllUSPassage/Unk_DllUSPassage_vtable_000034E0.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSPassage/sub_DllUSPassage_00001878.h"
#include "DllUSPassage/sub_DllUSPassage_000002DC.h"
#include "DllUSPassage/sub_DllUSPassage_000002B4.h"
#include "DllUSPassage/sub_DllUSPassage_000002AC.h"
#include "DllUSPassage/sub_DllUSPassage_000002E4.h"
#include "DllUSPassage/sub_DllUSPassage_000002EC.h"

extern "C" void sub_DllUSPassage_00001878(Unk_DllUSPassage_vtable_000034E0 *self) {
    s32 n = 0;
    Unk_DllUSGymElec_CtxData *data = self->m_8->m_60;
    void *list = data->m_1c->m_14;
    void *heap = sub_DllUSPassage_000002DC(data);
    for (u32 i = 0; i < self->m_18; i++) {
        if (sub_DllUSPassage_000002B4(sub_DllUSPassage_000002AC(list, i), 2) == 0) {
            if (self->m_44[n] != 0) {
                delete self->m_44[n];
                self->m_44[n] = 0;
            }
            if (self->m_2c[n] != 0) {
                delete self->m_2c[n];
                self->m_2c[n] = 0;
            }
            if (self->m_5c[n] != 0) {
                sub_DllUSPassage_000002E4(self->m_5c[n]);
                self->m_5c[n] = 0;
            }
            if (self->m_ac != 0) {
                delete self->m_ac;
                self->m_ac = 0;
            }
            if (self->m_b0 != 0) {
                delete self->m_b0;
                self->m_b0 = 0;
            }
            if (self->m_b4 != 0) {
                sub_DllUSPassage_000002E4(self->m_b4);
                self->m_b4 = 0;
            }
            n++;
        }
    }
    sub_DllUSPassage_000002EC(heap, 0x68);
}
