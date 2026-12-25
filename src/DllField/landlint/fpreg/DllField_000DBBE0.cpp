//@flags: fpreg
//! DllField:0x000DBBE0 sub_DllField_000DBBE0
#include "types.h"
#include "DllField/FieldTurnStep.h"
extern "C" s32 sub_DllField_00000DF8(FieldMoveActor *actor, u32 dir, s32 a2);
extern const u8 data_DllField_000F4978[];

// an actor that walks a random number of steps in random directions, turning first
extern "C" void sub_DllField_000DBBE0(void *unused, FieldTurnSelf *self)
{
    FieldTurnWait *wait = &self->m_C;
    FieldMoveActor *actor = self->m_0;
    if (!FieldTurnTick(wait)) {
        sub_DllField_00001380(actor, 1, sub_DllField_00000C30(actor));
        return;
    }
    if (wait->m_2 == 0) {
        wait->m_4 = data_DllField_000F4978[sub_DllField_00000BF8(4)];
        if (wait->m_5) {
            sub_DllField_00000BF8(100);
        }
    }
    if (!sub_DllField_00000DF8(actor, wait->m_4, 0)) {
        sub_DllField_00001380(actor, 0x13, wait->m_4);
        FieldTurnEndStep(wait, 60004, 1);
        wait->m_5 = 1;
    } else if (wait->m_2 == 0) {
        u8 dir;
        if (sub_DllField_00000C30(actor) != (dir = wait->m_4)) {
            if (FieldTurnDiff(dir, sub_DllField_00000C30(actor)) <= 2) {
                FieldTurnTo(actor, 0xF6, 0xFA, wait->m_4);
            } else {
                FieldTurnTo(actor, 0xF4, 0xFB, wait->m_4);
            }
        } else {
            sub_DllField_00001380(actor, 1, sub_DllField_00000C30(actor));
        }
        wait->m_5 = 0;
        sub_DllField_00066E3C(wait, 60004, 1);
    } else {
        sub_DllField_00001380(actor, 1, sub_DllField_00000C30(actor));
        sub_DllField_00066E3C(wait, 60004, 1);
    }
}
