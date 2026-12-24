//@flags: fpreg
//! DllBox:0x000184FC sub_DllBox_000184FC
#include "types.h"
#include "DllBox/Unk_DllBox_struct_000184FC.h"
#include "proto/sub_DllBox_000001F8.h"
extern "C" void sub_DllBox_000006E8(Unk_DllBox_Menu_000184FC *menu, s32 id, s32 on);

static __forceinline void SetItem(Unk_DllBox_struct_000184FC *self, s32 id, s32 value) {
    switch (value) {
    case 0:
        sub_DllBox_000006E8(self->m_E40, id, 0);
        break;
    case 1:
        sub_DllBox_000006E8(self->m_E40, id, 1);
        break;
    default:
        sub_DllBox_000001F8(0, 0, 0);
        break;
    }
}

extern "C" void sub_DllBox_000184FC(Unk_DllBox_struct_000184FC *self, s32 a, s32 b, s32 c, s32 d) {
    SetItem(self, 8, a);
    SetItem(self, 2, b);
    SetItem(self, 0, c);
    SetItem(self, 1, d);
}
