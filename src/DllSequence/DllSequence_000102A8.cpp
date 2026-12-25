//! DllSequence:0x000102A8 sub_DllSequence_000102A8
#include "types.h"
#include "proto/sub_DllSequence_00000430.h"
#include "DllSequence/Unk_DllSequence_vtable_00018F6C.h"
#include "DllSequence/Unk_SeqModelLoad.h"

extern "C" s32 sub_DllSequence_000102A8(Unk_DllSequence_vtable_00018F6C *arg0) {
    s32 var_r0;
    s32 var_r4 = 0;
    for (;;) {
        Unk_SeqModelLoad *temp = &arg0->m_44[var_r4];
        var_r0 = sub_DllSequence_00000430(temp->m_14, &temp->m_18);
        if (var_r0 != 0) {
            var_r4 += 1;
            if (var_r4 >= 3) {
                var_r0 = 1;
            } else {
                continue;
            }
        }
        return var_r0;
    }
}
