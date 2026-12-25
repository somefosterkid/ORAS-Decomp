//! DllField:0x0005C32C sub_DllField_0005C32C
#include "types.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00002A98.h"
#include "DllField/sub_DllField_0007E788.h"
#include "proto/sub_DllField_00002958.h"

extern "C" s32 sub_DllField_0005C32C(FieldScriptVm *vm)
{
    Unk_DllField_EffectWork *global = sub_DllField_00001048();
    FieldMgr48 *mgr48 = vm->m_48;
    Unk_DllField_EffectPark *park = global->m_park1C;
    FieldMgr100 *const &mgr = mgr48->Get100();
    sub_DllField_00002A98(mgr->GetBC0());
    sub_DllField_0007E788(mgr);
    sub_DllField_00002958(park, 0x40);
    return 1;
}
