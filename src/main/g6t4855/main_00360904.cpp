//! 0x00360904 sub_main_00360904
#include "types.h"
#include "main/Unk_sub_main_0035FE20_Arg0.h"
#include "main/Unk_sub_0041EC48_Arg0.h"
#include "main/sub_main_004C7224.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_00479E58.h"
#include "main/sub_main_0041F124.h"
#include "proto/sub_main_0041EC48.h"

extern "C" s32 sub_main_00360904(Unk_sub_main_0035FE20_Arg0 *self, s32 wait) {
    if (self->m_1e0.m_00 != 0) {
        if (wait != 0) {
            if (sub_main_004C7224(self->m_30, &self->m_1e0) == 0) return 0;
            if (self->m_1e0.m_00 != 0) {
                sub_main_00139DA4(self->m_1e0.m_00);
                self->m_1e0.m_00 = 0;
                sub_main_0010A350(self->m_30, 0x106);
            }
        } else {
            sub_main_00139DA4(self->m_1e0.m_00);
            self->m_1e0.m_00 = 0;
        }
    }
    if (self->m_44 != 0) {
        if (!((sub_main_0041F124(self->m_44) != 0) && (sub_main_0041EC48(self->m_44) != 0))) return 0;
        if (self->m_44 != 0) {
            delete self->m_44;
            self->m_44 = 0;
        }
    }
    if (self->m_40 != 0) {
        delete self->m_40;
        self->m_40 = 0;
    }
    return 1;
}
