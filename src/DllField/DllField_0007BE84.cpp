//! DllField:0x0007BE84 sub_DllField_0007BE84
#include "types.h"
#include "DllField/Unk_DllField_0007BE84.h"
#include "DllField/sub_DllField_00004288.h"

extern s32 data_DllField_000F1410[];

extern "C" void sub_DllField_0007BE84(Unk_DllField_0007BE84_Self *self, s32 index, s32 value) {
    Unk_DllField_0007BE84_Req req;
    s32 kept = 0x10B;
    req.m_00 = 0x10;
    req.m_10 = 0;
    req.m_14 = 0;
    (&req.m_18)[0] = 0;
    (&req.m_18)[1] = 0;
    { // needed for the match
        u8 ***at_4 = &req.m_20;
        *at_4 = 0;
    }
    req.m_04 = kept;
    req.m_08 = value;
    req.m_0c = 1;
    req.m_10 = self->m_84->m_00->m_34(self->m_84);
    req.m_14 = self->m_84->m_00->m_34(self->m_84);
    req.m_18 = self->m_168[index];
    req.m_1c = data_DllField_000F1410[index];
    req.m_20 = &self->m_16c[index];
    sub_DllField_00004288(self->m_78, &req);
}
