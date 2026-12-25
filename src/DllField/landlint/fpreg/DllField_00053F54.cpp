//@flags: fpreg
//! DllField:0x00053F54 sub_DllField_00053F54
#include "types.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldHeap.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_0009F768.h"
#include "DllField/sub_DllField_00002A30.h"
extern "C" s32 sub_DllField_00053F54(void)
{
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    FieldMgr100 *mgr = ((FieldMgr48 *)work->m_sys0C->m_sys48)->Get100();
    Unk_DllField_EffectPark *park = work->m_park1C;
    Unk_DllField_Heap *heap8 = sub_DllField_00000278(8);
    Unk_DllField_Heap *heap9 = sub_DllField_00000278(9);
    sub_DllField_0009F768(mgr, heap8, heap9);
    sub_DllField_00002A30(park, 0x40);
    return 0;
}
