#include "types.h"

struct Unk_VmUserData { u8 pad_00[0xA0]; void* ptr_A0; };
#include "DllField/Unk_AmxVm.h"
extern void f_DllField_00004870(void* obj, u32 arg);

//! DllField:0x00097480 f_DllField_00097480
u32 f_DllField_00097480(Unk_AmxVm* vm, const u32* args) {
    u16 arg = static_cast<u16>(args[1]);
    f_DllField_00004870(vm->userData_44->ptr_A0, arg);
    return 0;
}
