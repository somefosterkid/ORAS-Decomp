//! 0x001EABA4 sub_main_001EABA4
#include "types.h"
#include "main/Unk_main_ExtArc.h"
#include "main/sub_main_001EA688.h"
#include "main/sub_main_00117FF0.h"
#include "proto/sub_main_0011F074.h"
#include "main/Unk_Record_001EB164.h"
#include "main/sub_main_0036DAA8.h"
#include "proto/sub_main_001EABA4.h"

extern "C" s32 sub_main_001EABA4(Unk_main_ExtArc* self, s32 kind, s32 index, void* buffer, s32 size) {
    sub_main_001EA688(self, self->m_10, kind, index);
    s32 length = size;
    if (length == 0) {
        if (kind >= 5) {
            sub_main_0011F074(0, 0, 0);
        }
        length = data_00581B58.m_entries[kind].m_8;
    }
    self->m_0E = sub_main_0036DAA8(self->m_00, self->m_10, buffer, length);
    if (sub_main_00117FF0(self->m_0E) != 0) {
        self->m_00->GetM468();
    }
    return self->m_0E;
}
