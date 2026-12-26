//@flags: fpreg
//! 0x00366A64 sub_main_00366A64
#include "types.h"
#include "main/Unk_main_00366A64.h"
#include "main/Unk_main_00479E58.h"
#include "proto/sub_main_0011C844.h"
#include "main/sub_main_0036DC68.h"
#include "main/Unk_main_003F721C_Owner.h"
#include "DllBattle/Land4614.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_main_00366A64(Unk_main_00366A64 *self, Unk_main_0012F9EC *sys, Unk_main_Heap *heap, Unk_main_Heap_Slot13 *fileHeap) {
    Unk_DllBattle_4614_EffectReq req;
    if (sub_main_001234B0(sys, 0x42) == 0) {
        sub_main_0011C844(sys, heap, 0x42, 0);
    }
    req.m_type = 0x10;
    req.m_id = 0;
    req.m_flag = 0;
    req.m_handle = 0;
    req.m_heap = 0;
    req.m_14 = 0;
    req.m_size = 0;
    req.m_data = 0;
    req.m_24 = 0;
    req.m_res = 0x42;
    s32 handle = fileHeap->vf13();
    req.m_heap = fileHeap;
    req.m_size = 0x80;
    req.m_data = &self->m_24;
    req.m_24 = &self->m_28;
    req.m_handle = handle;
    req.m_14 = 0;
    if (sub_main_0036DC68(sys, &req) == 0) {
        sub_00126174(0, 0, 0);
    }
}
