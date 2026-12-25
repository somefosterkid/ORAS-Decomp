//@flags: O2
//! DllField:0x0009795C sub_DllField_0009795C
#include "types.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_000004A8.h"
#include "DllField/sub_DllField_00000B20.h"
extern "C" s32 sub_DllField_00000E78(s32, int, int);
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
extern "C" s32 sub_DllField_0009795C(void)
{
    u8 *sys = *(u8 **)((u8 *)sub_DllField_00001048() + 0xc);
    u32 pad = sub_DllField_00000B20(sub_DllField_000004A8((u32)sys), 0);
    FieldMgr48 *mgr = *(FieldMgr48 **)(sys + 0x48);
    if (*((u8 *)mgr->Get164() + 0x24) == 3 || sub_DllField_00000E78(pad, 0x20, 0) != 0) {
        return 0xE;
    }
    return 0x13;
}
