//@flags: fpreg
//! DllBattle:0x000A6358 sub_DllBattle_000A6358
#include "types.h"
#include "DllBattle/Unk_DllBattle_CaptureViewerSetup.h"
#include "DllBattle/Unk_DllBattle_000528BC.h"
#include "DllBattle/Land4614.h"
#include "DllBattle/sub_DllBattle_00000E78.h"

extern "C" void sub_DllBattle_000A6358(void *sys, Unk_main_Heap *heap, s32 value) {
    Unk_DllBattle_4614_EffectReq req;
    u32 value2;
    u32 index;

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
    value2 = sub_DllBattle_000002F0(8);
    req.m_handle = value;
    req.m_heap = heap;
    index = 0;
    req.m_res = value2;
    req.m_size = 0x20;
    do {
        req.m_id = data_DllBattle_000DB56C[index];
        req.m_data = &data_DllBattle_0000F474.m_34[index];
        sub_DllBattle_00000E78(sys, &req);
        index += 1;
    } while (index < 8U);
}
