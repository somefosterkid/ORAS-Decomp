//@flags: fpreg
//! DllTrainerCase:0x000008D0 sub_DllTrainerCase_000008D0
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004620.h"
#include "gdata/DllTrainerCase.h"
#include "DllTrainerCase/sub_DllTrainerCase_000022B0.h"

extern "C" s32 sub_DllTrainerCase_000008D0(Unk_DllTrainerCase_vtable_00004620 *object, s32 value) {
    s32 index;

    index = 0;
    do {
        if (data_DllTrainerCase_00004028[index] == value) {
            sub_DllTrainerCase_000022B0(object->m_8, index, 1);
            object->m_c->vf3(index);
            return 0;
        }
        index += 1;
    } while (index < 8);
    return 1;
}
