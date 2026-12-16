#include "types.h"

#include "DllField/Unk_State.h"
struct Unk_VmUserData { u8 pad_00[0x90]; Unk_State* state_90; };
#include "DllField/Unk_AmxVm.h"
extern void* f_DllField_00001048();

//! DllField:0x000542E8 f_DllField_000542E8
bool f_DllField_000542E8(Unk_AmxVm* vm, const u32* args) {
    (void)args;
    Unk_VmUserData* ud = vm->userData_44;
    f_DllField_00001048();
    return ud->state_90->fallbackRecord_10 != 0;
}
