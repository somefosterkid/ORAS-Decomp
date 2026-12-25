//@flags: fpreg
//! 0x003C305C sub_main_003C305C
#include "types.h"
#include <math.h>
#include "Unk_main_003C305C.h"

extern "C" void sub_main_003C39E4(Unk_main_003C305C *self, Unk_main_003C305C_Pane *pane, int a2, int a3);
extern const float data_005A4314;
static __forceinline f32 DegToRad(f32 deg) {
    return data_005A4314 * (1.0f / 180.0f) * deg;
}

extern "C" void sub_main_003C305C(Unk_main_003C305C *self, int arg)
{
    self->m_138 += (self->m_134 - self->m_138) * 0.15f;
    f32 diff = self->m_130 - self->m_12c;
    if (self->m_dc || DegToRad(1.0f) < fabsf(self->m_138)) {
        if (self->m_dc) {
            self->m_12c += diff * 0.05f;
        }
        Unk_main_003C305C_Entry *entry = self->m_d8;
        if (entry) {
            for (int i = 0; i < self->m_14b; i++, entry++) {
                Unk_main_003C305C_Pane *pane;
                Unk_main_003C305C_Node *node;
                if (entry->m_10 && (node = *entry->m_10) != 0) {
                    pane = node->m_c;
                    if (node->m_10->m_1) {
                        pane->m_9c += self->m_12c;
                        pane->m_94 += self->m_138;
                    } else {
                        pane->m_98 += self->m_12c;
                        pane->m_9c += self->m_138;
                    }
                } else {
                    pane = self->m_40;
                    pane->m_94 += self->m_138;
                }
                sub_main_003C39E4(self, pane, pane->m_c6, arg);
            }
        }
    }
}
