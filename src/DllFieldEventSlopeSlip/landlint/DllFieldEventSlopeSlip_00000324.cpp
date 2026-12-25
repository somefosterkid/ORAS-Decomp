//@flags: fpreg
//! DllFieldEventSlopeSlip:0x00000324 sub_DllFieldEventSlopeSlip_00000324
#include "types.h"
#include "DllFieldEventSlopeSlip/Unk_00000324.h"
#include "DllFieldEventSlopeSlip/sub_DllFieldEventSlopeSlip_000001C8.h"
#include "DllFieldEventSlopeSlip/sub_DllFieldEventSlopeSlip_000001D0.h"
#include "DllFieldEventSlopeSlip/sub_DllFieldEventSlopeSlip_00000188.h"
#include "DllFieldEventSlopeSlip/sub_DllFieldEventSlopeSlip_000001D8.h"
#include "DllFieldEventSlopeSlip/sub_DllFieldEventSlopeSlip_000001E0.h"
#include "DllFieldEventSlopeSlip/sub_DllFieldEventSlopeSlip_000001E8.h"
#include "DllFieldEventSlopeSlip/sub_DllFieldEventSlopeSlip_000001F0.h"
#include "DllFieldEventSlopeSlip/sub_DllFieldEventSlopeSlip_000001F8.h"
#include "DllFieldEventSlopeSlip/sub_DllFieldEventSlopeSlip_00000200.h"
#include "DllFieldEventSlopeSlip/sub_DllFieldEventSlopeSlip_00000198.h"
extern "C" s32 sub_DllFieldEventSlopeSlip_00000324(SlopeSlipObj *self) {
    if (sub_DllFieldEventSlopeSlip_000001C8(self->m_1C) && sub_DllFieldEventSlopeSlip_000001D0(self->m_1C)) {
        u32 t = sub_DllFieldEventSlopeSlip_00000188(self->m_1C);
        if (sub_DllFieldEventSlopeSlip_000001D8(t) || sub_DllFieldEventSlopeSlip_000001E0(t) != 9) {
            if (self->m_2C <= 0) {
                sub_DllFieldEventSlopeSlip_000001E8(0xA0061, 0, -1, 0);
            }
            u8 k = self->m_28->m_24;
            self->m_20.id = (k == 1 || k == 2) ? 0xF1 : 0x9D;
            self->m_20.dir = self->m_24;
            self->m_20.flag = 1;
            sub_DllFieldEventSlopeSlip_000001F0(self->m_1C, &self->m_20, 1);
            self->m_2C++;
            if (self->m_30) sub_DllFieldEventSlopeSlip_000001F8(self->m_1C, 0xE, 4);
            if (self->m_2C > 0x28) {
                sub_DllFieldEventSlopeSlip_00000200(0, 0, 0);
                return 1;
            }
            return 0;
        }
        sub_DllFieldEventSlopeSlip_00000198(0xA0061, 0, -1);
        return 1;
    }
    return 0;
}
