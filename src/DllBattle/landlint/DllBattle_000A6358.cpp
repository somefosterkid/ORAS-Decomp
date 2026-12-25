//@flags: fpreg
//! DllBattle:0x000A6358 sub_DllBattle_000A6358
#include "types.h"
#include "DllBattle/Unk_DllBattle_CaptureViewerSetup.h"
#include "DllBattle/Unk_DllBattle_000528BC.h"
#include "DllBattle/Land4614.h"
#include "DllBattle/sub_DllBattle_00000E78.h"

extern "C" void sub_DllBattle_000A6358(void *arg0, Unk_main_Heap *arg1, Unk_main_Heap *arg2) {
    Unk_DllBattle_4614_EffectReq req;
    u32 temp_r0;
    u32 var_r4;

    req.m_type = 0x10;
    req.m_res = 0;
    req.m_id = 0;
    req.m_flag = 0;
    req.m_handle = 0;
    req.m_14 = 0;
    req.m_heap = 0;
    req.m_size = 0;
    req.m_data = 0;
    req.m_24 = 0;
    temp_r0 = sub_DllBattle_000002F0(8);
    req.m_handle = arg2;
    req.m_heap = arg1;
    var_r4 = 0;
    req.m_res = temp_r0;
    req.m_size = 0x20;
    do {
        req.m_id = data_DllBattle_000DB56C[var_r4];
        req.m_data = &data_DllBattle_0000F474.m_34[var_r4];
        sub_DllBattle_00000E78(arg0, &req);
        var_r4 += 1;
    } while (var_r4 < 8U);
}
