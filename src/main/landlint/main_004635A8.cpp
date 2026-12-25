//! 0x004635A8 sub_main_004635A8
//@flags: fpreg
#include <string.h>
#include "types.h"
#include "Unk_main_vtable_005E0BB4.h"
#include "main/sub_main_004EA3C4.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_0015EBE0.h"
#include "main/Unk_sub_main_004EDC68_Arg0.h"
#include "main/sub_main_004EDCD8.h"
#include "main/sub_main_004EDC68.h"
#include "main/sub_main_003B74C4.h"
#include "main/sub_main_003B75E4.h"

extern "C" void sub_main_004635A8(Unk_main_vtable_005E0BB4 *self, Unk_sub_main_004EDC68_Arg0 *kind, Unk_IdEntry *out, u32 num) {
    if (self->m_ba8 == 0) {
        sub_00126174(0, 0, 0);
    }
    if (num >= 0x200) {
        sub_00126174(0, 0, 0);
    }
    u32 size = num * sizeof(Unk_IdEntry);
    memcpy(self->m_ba8, out, size);
    sub_main_0015EBE0(out, size);
    s32 k = 0;
    for (u32 i = 0; i < sub_main_004EDCD8(kind); i++) {
        for (u32 j = 0; j < num; j++) {
            s32 x = sub_main_003B74C4(self->m_ba8[j].m_id);
            if (x != -1) {
                if (sub_main_003B75E4(x) == sub_main_004EDC68(kind, i)) {
                    out[k++] = self->m_ba8[j];
                    self->m_ba8[j].m_id = 0;
                    break;
                }
            }
        }
    }
}
