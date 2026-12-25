//@flags: O2
//! 0x001EA3C8 sub_main_001EA3C8
#include "types.h"
#include "main/Unk_main_ExtArc.h"
#include "main/sub_main_001EA688.h"
#include "main/sub_main_00117FF0.h"
#include "main/sub_main_0036C9F8.h"
#include "proto/sub_main_001EA3C8.h"

extern "C" s32 sub_main_001EA3C8(Unk_main_ExtArc* self, s32 kind, s32 index) {
    s8 status;
    int offset = 0x10;
    sub_main_001EA688(self, self->m_10, kind, index);
    self->m_0E = sub_main_0036C9F8(self->m_00, &self->m_10[offset - 0x10], &status);
    if (sub_main_00117FF0(self->m_0E) != 0) {
        self->m_00->GetM468();
    }
    return status;
}
