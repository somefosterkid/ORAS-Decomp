//! DllBattle:0x0007042C sub_DllBattle_0007042C
#include "types.h"
#include "DllBattle/Unk_DllBattle_00071000.h"
#include "DllBattle/BtlDamageApply.h"
#include "DllBattle/sub_DllBattle_0006B6FC.h"

extern "C" void sub_DllBattle_0007042C(Unk_DllBattle_00071000 *self, u32 a, u32 b, u32 c, int d, u32 e)
{
    int kind;
    if (c == 10) {
        kind = b != 10;
    } else {
        kind = 2;
    }
    if (d != 0) {
        switch (kind) {
        case 0:
            sub_DllBattle_0006B6FC(self->m_c, (u16)e, 0x56, a);
            break;
        case 1:
            sub_DllBattle_0006B6FC(self->m_c, (u16)e, 0x57, b, a);
            break;
        case 2:
            sub_DllBattle_0006B6FC(self->m_c, (u16)e, 0x58, b, c, a);
            break;
        }
    } else {
        switch (kind) {
        case 0:
            sub_DllBattle_00071F78(self->m_c, 0x56, a);
            break;
        case 1:
            sub_DllBattle_00071F78(self->m_c, 0x57, b, a);
            break;
        case 2: {
            void *p = self->m_c;
            sub_DllBattle_00071F78(p, 0x58, b, c, a);
        } break;
            break;
        }
    }
}
