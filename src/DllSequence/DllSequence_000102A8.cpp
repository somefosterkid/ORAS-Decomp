//! DllSequence:0x000102A8 sub_DllSequence_000102A8
#include "types.h"
#include "proto/sub_DllSequence_00000430.h"
#include "DllSequence/Unk_DllSequence_vtable_00018F6C.h"
#include "DllSequence/Unk_SeqModelLoad.h"

extern "C" s32 sub_DllSequence_000102A8(Unk_DllSequence_vtable_00018F6C *object) {
    s32 result;
    s32 index = 0;
    for (;;) {
        Unk_SeqModelLoad *temp = &object->m_44[index];
        result = sub_DllSequence_00000430(temp->m_14, &temp->m_18);
        if (result != 0) {
            index += 1;
            if (index >= 3) {
                result = 1;
            } else {
                continue;
            }
        }
        return result;
    }
}
