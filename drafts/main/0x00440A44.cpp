//! 0x00440A44 sub_main_00440A44
#include "types.h"
#include "main/Unk_main_00440A44.h"
static void sub_main_00440A44_body(Unk_main_00440A44 *self, s32 k0) {
    Unk_main_00440A44 *self_s = self;
    for (u32 i = k0; i < self_s->m_5C; i++) {
        const Unk_main_00440A44_Entry &e = self_s->m_60[i];
        for (u32 j = 0; j < self_s->m_4C; j++) {
            if (e.IsSame(self_s->m_18[j])) {
                for (; j < 2; j++) {
                    self_s->m_18[j] = self_s->m_18[j + 1];
                }
                self->m_4C--;
                break;
            }
        }
    }
    self->m_5C = 0;
}

extern "C" void sub_main_00440A44(Unk_main_00440A44 *self) {
    u32 i;
    u32 j;
    Unk_main_00440A44 *self_in1 = self;
    for (i = 0; i < self->m_5C; i++) {
        const Unk_main_00440A44_Entry &e = self_in1->m_60[i];
        for (j = 0; j < self_in1->m_4C; j++) {
            const Unk_main_00440A44_Entry &o = self_in1->m_18[j];
            if ((e.m_00 == o.m_00 && e.m_00 != 0) || (e.m_08 == o.m_08 && e.m_08 != 0)) {
                for (; j < 2; j++) {
                    self_in1->m_18[j] = self_in1->m_18[j + 1];
                }
                self_in1->m_4C--;
                break;
            }
        }
    }
    self_in1->m_5C = 0;
}
