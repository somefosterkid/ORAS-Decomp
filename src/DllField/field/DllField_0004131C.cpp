//@flags: O2
//! DllField:0x0004131C sub_DllField_0004131C
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_000822C8.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00081BE4.h"


extern "C" int sub_DllField_0004131C(FieldEventState *self) {
    int f = sub_DllField_000822C8(self->m_a);
    s32 kind = f != 0 ? 0x17 : 0x10;
    s32 msg = f != 0 ? 0x1f : 0x20;
    sub_DllField_00001F00(self->m_0, msg);
    sub_DllField_00081BE4(self, self->m_a, 1, 1, kind);
    return 1;
}
