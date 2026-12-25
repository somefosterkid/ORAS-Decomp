//@flags: O2
//! DllField:0x000453DC sub_DllField_000453DC
#include "types.h"
#include "DllField/FieldEventState.h"
#include "proto/sub_DllField_00001D68.h"
#include "DllField/sub_DllField_000822C8.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00081BE4.h"

extern "C" s32 sub_DllField_000453DC(FieldEventState *s) {
    sub_DllField_00001D68(s->m_0, 0x10000);
    s32 f = sub_DllField_000822C8(s->m_a);
    s32 kind = f != 0 ? 0x22 : 0x18;
    s32 msg = f != 0 ? 0x1d : 0x1e;
    sub_DllField_00001F00(s->m_0, msg);
    sub_DllField_00081BE4(s, s->m_a, 3, 1, kind);
    return 1;
}
