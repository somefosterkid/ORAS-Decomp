//! 0x00335AA0 sub_main_00335AA0
#include "types.h"
#include "gdata/main.h"
#include "main/Unk_SeqPlayer_0033600C.h"
#include "main/sub_main_003331A8.h"

extern "C" void sub_main_00335AA0(Unk_SeqPlayer_0033600C *self, s32 procId, Unk_main_vtable_005DC668 *track) {
    Unk_SeqUserprocParam param;
    Unk_main_vtable_005DC668_Param *trackParam;

    if (self->m_88 != 0) {
        param.m_localVariables = self->m_d0;
        trackParam = &track->m_param;
        param.m_globalVariables = data_0068FC14;
        param.m_trackVariables = sub_main_003331A8(track, 0);
        param.m_cmpFlag = trackParam->m_cmpFlag;
        self->m_88(procId, &param, self->m_8c);
        trackParam->m_cmpFlag = param.m_cmpFlag;
    }
}
