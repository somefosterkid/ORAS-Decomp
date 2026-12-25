//@flags: fpreg
//! 0x00354A58 sub_main_00354A58
#include "types.h"
#include "Unk_main_vtable_005DCC10.h"
#include "main/sub_main_00346BCC.h"
#include "main/sub_main_0036F060.h"
#include "main/Unk_main_00354D34.h"

//softfp-evidence: the game takes the float from its caller's stack (vldr s16, [sp, #0xa4]) and passes it on through [sp] (vstr s16, [sp]), 0x00354A58
extern "C" __softfp void sub_main_00354A58(Unk_main_00354D34_List *self, Unk_main_00354D34_Gfx *gfx, s32 index, s32 archive, u32 arg, f32 scale)
{
    u64 file[15];
    Unk_main_Heap *heap = gfx->GetHeap();
    sub_main_0011CA2C(file, heap, archive, 1);
    sub_main_00346BCC(self->m_4[index], heap, file, arg, scale);
    sub_main_0036F060(file);
}
