//! 0x003FD230 sub_main_003FD230
#include "types.h"
#include "main/Unk_main_004A6F7C.h"
#include "main/Unk_main_flow_003FCCCC_A0.h"
#include "main/sub_main_004EBA8C.h"
#include "main/sub_main_003016E0.h"
#include "main/sub_main_003FD1A8.h"

extern "C" s32 sub_main_003FD230(Unk_main_flow_003FCCCC_A0 *self, s32 reset) {
    s32 ready;
    if (sub_main_004EBC1C(self->m_4, 1, self->m_c) != 0 && sub_main_004EBA8C(self->m_4, 0)) {
        ready = 1;
    } else {
        ready = 0;
    }
    if (reset != 0) {
        self->m_1c = 0;
        sub_main_003016E0(self->m_20, sizeof(self->m_20));
        if (ready != 0) {
            sub_main_003FD1A8(self, 4, 0, 0);
            sub_main_003FD1A8(self, 7, 0, 0);
            sub_main_003FD1A8(self, 8, 0, 0);
            sub_main_003FD1A8(self, 3, 0, 0);
        }
    }
    self->m_11 = 1;
    return ready;
}
