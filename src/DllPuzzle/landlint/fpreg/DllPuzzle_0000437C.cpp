//@flags: fpreg
//! DllPuzzle:0x0000437C sub_DllPuzzle_0000437C
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_0000419C.h"
extern "C" s32 sub_DllPuzzle_000002C8(struct Unk_DllPuzzle_Source_00001944 *source);
extern "C" u32 sub_DllPuzzle_00000508(s32, s32);
extern "C" void sub_DllPuzzle_00000510(Unk_DllPuzzle_0000419C_View *, s32, s32, u32, s32, s32);
extern "C" void sub_DllPuzzle_00000518(void *, s32, s32, u32, s32);
static __forceinline void Show(Unk_DllPuzzle_0000419C *self, s32 work, u32 msg) {
    switch (self->m_38) {
    case 1:
    case 2:
    case 3:
        sub_DllPuzzle_00000510(self->m_3c, work, self->m_40, msg, 10, 0);
        sub_DllPuzzle_00000518(self->m_1638, work, 1, msg, 0);
        sub_DllPuzzle_00000518(self->m_163c, work, 1, msg, 0);
        break;
    case 4:
        sub_DllPuzzle_00000510(self->m_3c, work, self->m_40, msg, 11, 0);
        break;
    }
}
extern "C" void sub_DllPuzzle_0000437C(Unk_DllPuzzle_0000419C *self)
{
    s32 work = sub_DllPuzzle_000002C8(self->m_34->m_14);
    s32 a_11 = work;
    u32 msg = sub_DllPuzzle_00000508(a_11, 1);
    u32 a_97 = msg;
    Show(self, work, a_97);
}
