//! DllCommWait:0x00000D44 _ZN30Unk_DllCommWaitVtable_0000115CD1Ev
#include "types.h"
#include "DllCommWait/Unk_DllCommWaitVtable_0000115C.h"
// ctorgen: the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_DllCommWait_00000188(void);
extern "C" s32 sub_DllCommWait_000002B0(...);
extern "C" s32 sub_DllCommWait_000002B8(...);
extern "C" s32 sub_DllCommWait_000002C0(...);

Unk_DllCommWaitVtable_0000115C::~Unk_DllCommWaitVtable_0000115C() {
    sub_DllCommWait_000002B0(this);
    sub_DllCommWait_000002B8(this);
    sub_DllCommWait_000002C0(this);
    sub_DllCommWait_00000188();
}
