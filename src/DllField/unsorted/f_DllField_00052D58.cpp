#include "types.h"

#include "DllField/Unk_VmUserData.h"
#include "DllField/Unk_AmxVm.h"
extern void* f_DllField_00001048();
extern void f_DllField_00002A20(void* state);

//! DllField:0x00052D58 f_DllField_00052D58
u32 f_DllField_00052D58(Unk_AmxVm* vm, const u32* args) {
    (void)args;
    Unk_VmUserData* ud = vm->userData_44;
    f_DllField_00001048();
    f_DllField_00002A20(ud->state_90);
    return 0;
}
