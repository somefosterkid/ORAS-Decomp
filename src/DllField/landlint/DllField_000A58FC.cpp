//@flags: fpreg
//! DllField:0x000A58FC sub_DllField_000A58FC
#include "types.h"
#include "DllField/Unk_DllField_000A5858.h"
#include "DllField/FieldStickCommand.h"
#include "DllField/FieldBatch4908.h"
#include "DllField/sub_DllField_000759F0.h"
extern "C" void sub_DllField_000A58FC(Unk_DllField_A5858_Self *self, Unk_DllField_4908Stick *stick) {
    Unk_DllField_A5858_Self *self_s = self;
    s8 result;
    u8 kind;
    if (stick->m_0 == 9) {
        sub_DllField_00000330(0, 0, 0);
        result = 0;
    } else {
        sub_DllField_00002180(self->m_C, &stick->m_8, &stick->m_24, stick->m_34, 1.0f);
        kind = stick->m_2;
        if ((kind != 0) && ((stick->m_3 == 0) || (kind != 4))) {
            u8 a = FieldStickCommand::GetInfo(kind).m_a;
            sub_DllField_000759F0(self, FieldStickCommand::GetInfo(stick->m_2).m_4, a, 0);
            sub_DllField_000776F4(self, FieldStickCommand::GetInfo(stick->m_2).m_4, 9);
        } else {
            sub_DllField_000776F4(self, 0x43, 9);
        }
        result = 1;
    }
    self_s->m_14 = result;
}
