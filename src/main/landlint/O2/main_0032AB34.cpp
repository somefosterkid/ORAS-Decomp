//@flags: O2
//! 0x0032AB34 sub_main_0032AB34
#include "types.h"
#include "StreamTask.h"
#include "Unk_main_vtable_005DC884.h"
#include "main/sub_main_00136570.h"
#include "main/sub_main_0013679C.h"

extern "C" s32 sub_main_0032AB34(s8 arg0, Unk_main_StreamUser *user) {
    s32 var_r0;
    StreamHost *host;
    StreamCallMsg *msg;
    var_r0 = user->Slot8();
    if (var_r0 != 0) {
        host = sub_main_001366E8();
        msg = static_cast<StreamCallMsg *>(sub_main_00136570(host, 7));
        msg->m_0c = host->m_184;
        msg->m_04 = 0x31;
        msg->m_10 = arg0;
        msg->m_14 = user;
        StreamCommand *a_78 = msg;
        sub_main_0013679C(host, a_78);
        var_r0 = 1;
    }
    return var_r0;
}
