//@flags: fpreg
//! DllField:0x0005D008 sub_DllField_0005D008
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
//! DllField:0x0005D008 sub_DllField_0005D008
extern "C" s32 sub_DllField_0005D008(void *unused, Unk_DllField_EffectArgs *args)
{
    bool useSub = args->m_useSub4 != 0;
    s32 kind = args->m_kind8;
    void *res = sub_DllField_00000200(8);
    if (useSub) {
        res = sub_DllField_000029D8(8);
    }
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    void *sys = sub_DllField_0008886C(work->m_sys0C->m_sys48);
    Unk_DllField_Heap *heap = sub_DllField_00000278(9);
    Unk_DllField_Heap* a_57 = heap;
    Unk_DllField_EffectSlot *mem = (Unk_DllField_EffectSlot *)sub_DllField_000001F8(sizeof(Unk_DllField_EffectSlot), a_57);
    Unk_DllField_EffectSlot *slot;
    if (mem != 0) {
        mem->m_0 = 0;
        mem->m_4 = 0;
        slot = mem;
    } else {
        slot = 0;
    }
    s32 id;
    switch (kind) {
    case 0: id = 0x104; break;
    case 1: id = 0x17; break;
    case 2: id = 0x4f; break;
    case 4: id = 0xe9; break;
    case 5: id = 0xe4; break;
    case 6: id = 0xe7; break;
    case 7: id = 0xe8; break;
    case 8: id = 0xe5; break;
    case 9: id = 0x1cd; break;
    case 10: id = 0x1cb; break;
    case 11: id = 0xf4; break;
    case 12: id = 0xfb; break;
    case 13: id = 0x87; break;
    case 15: id = 0xfc; break;
    case 16: id = 0x8c; break;
    case 18: id = 0xa; break;
    case 3: id = 0x1ca; break;
    case 14:
    case 19: id = 0x86; break;
    case 20: id = 0x23; break;
    case 21: id = 0x61; break;
    case 22: id = 0x1cc; break;
    case 23: id = 0xe6; break;
    case 24: id = 0x3a; break;
    default:
        sub_DllField_00000330(0, 0, 0);
        id = 0;
        break;
    }
    Unk_DllField_EffectSlot **park = &work->m_park1C->m_slot88;
    if (*park != 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    *park = slot;
    Unk_DllField_EffectReq req;
    req.m_type0 = 0x10;
    req.m_flagC = 0;
    req.m_handle10 = 0;
    req.m_size1C = 0;
    req.m_14 = 0;
    req.m_data20 = 0;
    req.m_heap18 = heap;
    req.m_24 = 0;
    req.m_res4 = res;
    req.m_id8 = id;
    req.m_res4 = res;
    req.m_24 = 0;
    req.m_handle10 = heap->GetHandle34();
    req.m_size1C = 4;
    req.m_data20 = &slot->m_4;
    req.m_24 = 0;
    sub_DllField_00001358(sys, &req);
    return 0;
}
