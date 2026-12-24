//! 0x0045D9B0 sub_main_0045D9B0
#include "types.h"
#include "Unk_Result.h"
#include "main/Unk_main_0045D554.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_0036C530(u8 *);
extern "C" void sub_main_00120E94(Unk_main_0045D554 *);
extern "C" void sub_main_0045D9B0(Unk_main_0045D554 *self) {
    sub_main_00120E94(self);
    if (sub_main_0036C530((u8 *)self->m_0) != 0) {
        sub_00126174(0, 0, 0);
        Unk_PanicIfFailed(self->m_0->m_state10a00.GetResult(), UNK_CURRENT_PC());
    }
}
