//@flags: fpreg
//! 0x004055EC sub_main_004055EC
#include "types.h"
#include "main/g6t5020_objs.h"
#include "main/sub_main_0010E060.h"
#include "main/sub_main_0036DC68.h"
#include "DllBattle/Land4614.h"
#include "main/Unk_main_003F721C_Owner.h"
#include "proto/sub_main_0011F074.h"
#include "HeapNew.h"

extern "C" void sub_main_004055EC(Unk_main_Loader_004055EC *self) {
    Unk_DllBattle_4614_EffectReq req;
    Unk_main_0012F9EC *sys = static_cast<Unk_main_0012F9EC *>(sub_main_0010E060(self->m_8));
    Unk_main_Heap_Slot13 *heap = static_cast<Unk_main_Heap_Slot13 *>(sub_0012BCA4(0xC));
    req.m_type = 0x10;
    req.m_id = 0;
    req.m_handle = 0;
    req.m_heap = 0;
    req.m_data = 0;
    req.m_14 = 0;
    req.m_size = 0;
    req.m_24 = 0;
    req.m_res = 0xB0;
    req.m_flag = 1;
    req.m_handle = heap->vf13();
    req.m_14 = heap;
    req.m_heap = self->m_14;
    req.m_size = 4;
    req.m_data = &self->m_78;
    if (sub_main_0036DC68(sys, &req) == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    req.m_res = 0x40;
    req.m_id = 0;
    req.m_flag = 1;
    req.m_handle = heap->vf13();
    req.m_14 = heap;
    req.m_heap = self->m_18;
    req.m_size = 0x80;
    req.m_data = &self->m_80;
    if (sub_main_0036DC68(sys, &req) == 0) {
        sub_main_0011F074(0, 0, 0);
    }
}
