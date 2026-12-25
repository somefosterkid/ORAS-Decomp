//@flags: fpreg
//! 0x00440194 sub_main_00440194
#include "types.h"
#include <string.h>
#include "DllContest/Unk_DllContestUi.h"
#include "Unk_main_vtable_005E0374.h"
#include "main/sub_main_003016E0.h"
#include "proto/sub_main_0015EBE0.h"
#include "main/sub_main_00448380.h"
#include "main/sub_main_002DC98C.h"
#include "main/sub_main_00444298.h"
#include "main/sub_main_0015F814.h"

static __forceinline void Call1(Unk_main_005E0374_Work *a0, const s32 &a1) { sub_main_003016E0(a0, a1); }

extern "C" void sub_main_00440194(Unk_main_vtable_005E0374 *self, s32 box, s32 count) {
    Unk_main_005E0374_Work *work = &self->m_work;  // needed for the match
    Call1(work, 0x3CC);
    s32 copied = 0;
    s32 i;
    for (i = 0; i < 6; ++i) {
        if (self->m_boxes[box].m_used[i] == 0) {
            return;
        }
        copied++;
        memcpy(self->m_work.m_entries[i], self->m_boxes[box].m_entries[i], 0xA2);
        if (copied == count) {
            break;
        }
    }
    sub_main_0015EBE0(self->m_buf, 0x2400);
    s32 size = work->m_packet.m_size;
    if (sub_main_00448380(self->m_buf, work->m_packet.m_data, size) != 0) {
        s32 sum = work->m_packet.m_0;
        u8 *buf = self->m_buf;
        u32 length = size - 0x20;
        if (!(length <= 0x3C0U)) {
            sub_main_003016E0(&self->m_boxes[box], 0x3F0);
            sub_0014EA9C(0, 0, 0);
            return;
        }
        s32 rhs = sub_main_002DC98C(buf, length, -1);
        if (sum != rhs) {
            return;
        }
        u8 *out = self->m_7e2c;
        if (length >= 0x3C0U) {
            sub_main_00444298(out, 0);
        } else {
            sub_main_003016E0(out, 0x3C0);
            if (sub_main_0015F814(buf, length, out) == 0) {
                sub_main_00444298(out, 0);
            }
        }
    }
    sub_main_003016E0(&self->m_boxes[box], 0x3F0);
}
