//! 0x001EA630 sub_main_001EA630
#include "types.h"
#include "main/Unk_main_ExtArc.h"
#include "main/sub_main_001EA688.h"
#include "main/sub_main_00117FF0.h"
#include "main/sub_main_0011C758.h"
#include "main/sub_main_004E9EAC.h"
#include "main/sub_main_0011C448.h"

extern "C" s32 sub_main_001EA630(Unk_main_ExtArc* self, u8* out) {
    s32 result;
    if (!sub_main_0011C758(self->m_00)) {
        result = 0;
    } else {
        u8 status = sub_main_004E9EAC(self->m_00);
        self->m_0E = status;
        *out = status;
        result = 1;
        sub_main_0011C448(2);
        if (sub_main_00117FF0(*out) != 0) {
            self->m_00->GetM468();
        }
    }
    return result;
}
