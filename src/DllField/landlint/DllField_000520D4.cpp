//! DllField:0x000520D4 sub_DllField_000520D4
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"

extern "C" s32 sub_DllField_00001990(void *a0, void *a1);

extern "C" s32 sub_DllField_000520D4(void)
{
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    Unk_DllField_EffectSys48Holder *sys = work->m_sys0C;
    Unk_DllField_EffectPark *park = work->m_park1C;
    void *owner = sub_DllField_0008886C(sys->m_sys48);
    Unk_DllField_EffectSlot **slot = &park->m_slot88;
    if (*slot == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    s32 ret = sub_DllField_00001990(owner, &(*slot)->m_4);
    if (ret != 0) {
        ret = 1;
    }
    return ret;
}
