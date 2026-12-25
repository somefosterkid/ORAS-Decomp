//@flags: O2
//! DllField:0x000D8664 sub_DllField_000D8664
#include "types.h"
#include "DllField/sub_DllField_000D8664.h"
#include "DllField/Unk_DllField_struct_00068A04.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"
#include "DllField/sub_DllField_000012A8.h"
#include "DllField/sub_DllField_000012B0.h"

static void ShowNumbers(Unk_DllField_struct_00068A04 *self, s32 pane, s32 number) {
    {  // needed for the match
        Unk_main_vtable_005DE3BC text(0x80, self->m_4);
        sub_DllField_000002B8(self->m_34, number, &text);
        sub_DllField_000012B0(sub_DllField_000012A8(self->m_28, pane), &text, -1);
    }
    pane -= number >> 1;
    s32 label = 0x11;
    {  // needed for the match
        Unk_main_vtable_005DE3BC text(0x80, self->m_4);
        sub_DllField_000002B8(self->m_34, label, &text);
        sub_DllField_000012B0(sub_DllField_000012A8(self->m_28, pane), &text, -1);
    }
    s32 row = pane - 0x1C;
    s32 label2 = 0xE;
    {  // needed for the match
        Unk_main_vtable_005DE3BC text(0x80, self->m_4);
        sub_DllField_000002B8(self->m_34, label2, &text);
        sub_DllField_000012B0(sub_DllField_000012A8(self->m_28, row), &text, -1);
    }
    s32 next = row + 2;
    s32 label3 = 0xF;
    {  // needed for the match
        Unk_main_vtable_005DE3BC text(0x80, self->m_4);
        sub_DllField_000002B8(self->m_34, label3, &text);
        sub_DllField_000012B0(sub_DllField_000012A8(self->m_28, next), &text, -1);
    }
    next += 0xC;
    s32 label4 = 0x10;
    {  // needed for the match
        Unk_main_vtable_005DE3BC text(0x80, self->m_4);
        sub_DllField_000002B8(self->m_34, label4, &text);
        sub_DllField_000012B0(sub_DllField_000012A8(self->m_28, next), &text, -1);
    }
}

extern "C" void sub_DllField_000D8664(Unk_DllField_struct_00068A04 *self) {
    ShowNumbers(self, 0x189, 5);
}
