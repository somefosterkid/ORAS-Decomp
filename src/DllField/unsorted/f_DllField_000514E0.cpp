#include "types.h"

#include "DllField/Unk_VmUserData.h"
#include "DllField/Unk_AmxVm.h"
extern u32 f_DllField_00002898(void* state, u32 arg);

//! DllField:0x000514E0 f_DllField_000514E0
u32 f_DllField_000514E0(Unk_AmxVm* vm, const u32* args) {
    u16 arg = static_cast<u16>(args[1]);
    return f_DllField_00002898(vm->userData_44->state_90, arg);
}
