//@flags: fpreg
//! DllField:0x000D8294 sub_DllField_000D8294
#include "types.h"
#include "DllField/FieldCmdsB.h"
#include "DllField/FieldAnimStep.h"
void f_DllField_00068E78(FieldCmdsB28 *self, u32 idx);

static __forceinline void StopIfPlaying(FieldCmdsB28 *self, int kind)
{
    if (sub_DllField_000016F0(static_cast<FieldAnimTarget *>(self->m_28), kind)) {
        sub_DllField_00003990(static_cast<FieldAnimTarget *>(self->m_28), kind);
    }
}

extern "C" s32 sub_DllField_000D8294(FieldCmdsB28 *self) {
    if (sub_DllField_00001260(static_cast<FieldAnimTarget *>(self->m_28), 4) == 0) {
        return 4;
    }
    StopIfPlaying(self, 3);
    f_DllField_00068E78(self, 3);
    f_DllField_00068E78(self, 1);
    s32 ret = 2;
    self->m_58 = 1;
    self->m_50 = 1;
    return ret;
}
