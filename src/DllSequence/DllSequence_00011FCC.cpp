//! DllSequence:0x00011FCC sub_DllSequence_00011FCC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00019360.h"
#include "DllSequence/Unk_SeqActor.h"
#include "DllSequence/Unk_SeqContext.h"
#include "DllSequence/Unk_SeqSlot.h"

extern "C" void sub_DllSequence_00011FCC(Unk_DllSequence_vtable_00019360 *object) {
    s32 value;
    s32 count;
    s32 value2;
    Unk_SeqActor *seqActor;
    Unk_SeqActor *seqActor2;
    Unk_SeqActor *seqActor3;
    Unk_DllSequence_vtable_00019360 *object2 = object;  // needed for the match
    seqActor = object->m_10[object2->m_18].m_4;
    if (seqActor != 0) {
        s32 slot_arg = seqActor->vf29();
        seqActor2 = seqActor->vf28(slot_arg);
        seqActor3 = seqActor2;
        if (object2->m_c->m_80 != 0) {
            value = object2->m_1c;
            count = object2->m_c->m_2d8;
            value2 = -1;
            if (value <= count) {
                s32 d = count - value;
                if (d == 0) {
                    return;
                }
            }
            if (!(value > count)) {
                value2 = count - value;
            }
            seqActor3->vf51(object2->m_34, (f32) value2);
        } else {
            return;
        }
    } else {
        return;
    }
}
