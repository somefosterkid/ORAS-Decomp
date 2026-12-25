//! DllTrainerCase:0x00000A4C sub_DllTrainerCase_00000A4C
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_0000465C.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"
#include "DllTrainerCase/Unk_DllTrainerCase_Seq20F4.h"
#include "DllTrainerCase/sub_DllTrainerCase_00003228.h"

extern "C" u32 sub_DllTrainerCase_00000A4C(Unk_DllTrainerCase_vtable_0000465C *self) {
    Unk_DllTrainerCase_vtable_0000465C_Poly *seq;
    switch (self->m_value4) {
    case 0:
        seq = self->m_38;
        if (sub_DllTrainerCase_00003228(seq->m_14) != 0) {
            if (seq->m_1c != 0) {
                seq->m_1c->vf8();
                seq->m_1c = 0;
            }
            if (seq->m_18 != 0) {
                seq->m_18->vf8();
                seq->m_18 = 0;
            }
            if (seq->m_14 != 0) {
                seq->m_14->vf6();
                seq->m_14 = 0;
            }
            self->m_value4 = self->m_value4 + 1;
        }
        break;
    case 1:
        if (self->m_38 != 0) {
            self->m_38->vf5();
            self->m_38 = 0;
        }
        self->sub_00361208();
        return 1;
    }
    return 0;
}
