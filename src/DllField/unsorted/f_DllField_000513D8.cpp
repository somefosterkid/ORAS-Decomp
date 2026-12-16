#include "types.h"

#include "DllField/Unk_VmUserData.h"

#include "DllField/Unk_AmxVm.h"

extern u32 f_DllField_00002878(void* vmState, u32 key);

//! DllField:0x000513D8 f_DllField_000513D8
u32 f_DllField_000513D8(Unk_AmxVm* vm, const u32* args) {
    u16 key = static_cast<u16>(args[1]);
    return f_DllField_00002878(vm->userData_44->state_90, key);
}
