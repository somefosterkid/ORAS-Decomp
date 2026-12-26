//! DllField:0x0006E1F0 sub_DllField_0006E1F0
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllField/Unk_DllField_0006E1F0.h"
#include "DllField/sub_DllField_00001318.h"
#include "DllField/sub_DllField_000025B8.h"
#include "DllField/sub_DllField_0006EA5C.h"
#include "proto/sub_DllField_0007412C.h"

extern "C" void sub_DllField_0006E1F0(Unk_DllField_0006E1F0_Self *self, Unk_main_vtable_005DE89C *object, Unk_main_vtable_005DE89C *object2)
{
    u32 value;
    float frame;

    value = sub_DllField_000025B8(object);
    float fTmp;
    fTmp = (float)(u32)(value);
    fTmp = fTmp * 0.0019607844 * 128.0;
    frame = fTmp;
    sub_DllField_00001318(self->m_98, 0x38, fTmp);
    if (object2 != (Unk_main_vtable_005DE89C *)0x0) {
        sub_DllField_00001318(self->m_98, 0x39, frame);
        sub_DllField_0006EA5C(self, 0, 0x3a, 0, 1);
        sub_DllField_0007412C(self, 0, 0xc8, 1);
        return;
    }
    return;
}
