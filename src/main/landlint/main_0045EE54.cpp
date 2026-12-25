//! 0x0045EE54 sub_main_0045EE54
#include "types.h"
#include "main/Unk_main_0045EEEC.h"
#include "main/sub_main_0045EE54.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" f32 sub_main_0045EE54(Unk_main_0045EEEC *self, s32 index, s32 second) {
    if (index >= 0x30) {
        sub_00126174(0, 0, 0);
        return 0.0f;
    }
    if (second == 0) {
        return self->m_C[index];
    }
    return self->m_CC[index];
}
