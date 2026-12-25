//! 0x00440DE8 sub_main_00440DE8
#include "types.h"
#include "main/sub_main_00440D80.h"
#include "main/sub_main_00176130.h"
#include "main/Unk_main_FieldHolder.h"
#include "proto/sub_0014E380.h"

extern "C" void sub_main_00440DE8(Unk_main_struct_00440D80 *self, s32 flags) {
    s32 value;
    u8 value2;

    value2 = self->m_30;
    value = value2 > 0;
    if (value2 != 0) {
        value = self->m_3c > 0;
    }
    if (!value) {
        return;
    }
    if (self->m_40 <= 0) {
        return;
    }
    Unk_main_00440D80_Node &node = static_cast<Unk_main_00440D80_Node &>(*self->m_50.m_head.m_next);
    if ((flags & 1) && (node.m_18 == 0x20)) {
        self->m_30 = 0;
        sub_main_00440D80(self);
        sub_main_00176130(static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_3c, node.m_8);
    }
}
