//! 0x0041F380 sub_main_0041F380
#include "types.h"
#include "Unk_main_vtable_005DFA2C.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0041F380.h"

extern "C" s32 sub_main_0041F380(Unk_main_vtable_005DFA2C *self) {
    if (self->m_1c != 0) {
        return self->vf3(self->m_1c);
    }
    sub_00126174(0, 0, 0);
    return 1;
}
