//! DllTrainerCase:0x000020F4 sub_DllTrainerCase_000020F4
#include "types.h"
#include "MathTypes.h"
#include "DllTrainerCase/Unk_DllTrainerCase_Seq20F4.h"
#include "DllTrainerCase/sub_DllTrainerCase_00000190.h"
#include "proto/sub_DllTrainerCase_0000258C.h"
extern "C" void sub_DllTrainerCase_000001B8(u32 a, u32 b, u32 c);
extern "C" void sub_DllTrainerCase_000002C8(void *a0, int a1, int a2, int a3, int a4);
extern "C" void sub_DllTrainerCase_00000460(int a0, Vec4 *a1);
extern "C" void sub_DllTrainerCase_00000468(int a0, int a1);
extern "C" void sub_DllTrainerCase_00000470(int a0, int a1, int a2, int a3);

extern "C" void sub_DllTrainerCase_000020F4(Unk_DllTrainerCase_Seq20F4 *self, s32 state)
{
    self->m_11 = state;
    switch (state) {
    case 0:
    case 1:
    case 7:
        break;
    case 2: {
        Vec4 c;
        c.x = 0.0f;
        c.y = 0.0f;
        c.z = 0.0f;
        c.w = 1.0f;
        sub_DllTrainerCase_00000460(2, &c);
        sub_DllTrainerCase_00000468(2, 8);
        Unk_DllTrainerCase_Holder20F4 *holder = self->m_14;
        sub_DllTrainerCase_000002C8(holder->m_5c, 0, 0, 1, 1);
        sub_DllTrainerCase_000002C8(holder->m_5c, 1, 0, 1, 1);
        break;
    }
    case 3:
        sub_DllTrainerCase_0000258C(self->m_14, 1);
        break;
    case 4:
        self->m_14->SetChild(self->m_1c);
        break;
    case 5:
        self->m_14->SetChild(self->m_18);
        break;
    case 6:
        self->m_14->SetChild(0);
        sub_DllTrainerCase_00000190(self->m_14, 0);
        sub_DllTrainerCase_00000190(self->m_14->m_84, 0);
        sub_DllTrainerCase_00000470(2, 0, 8, 0);
        break;
    default:
        sub_DllTrainerCase_000001B8(0, 0, 0);
        break;
    }
}
