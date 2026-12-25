//@flags: fpreg
//! 0x004C4D84 sub_main_004C4D84
#include "types.h"
#include "main/Unk_sub_main_004C4D84.h"
#include "main/sub_main_004C6704.h"
#include "main/sub_main_004C6888.h"

// GetRes is a removed getter
extern "C" void sub_main_004C4D84(f32 *arg0, Unk_sub_main_004C4D84 *self, s32 arg2, s32 arg3) {
    Unk_EntryTable8Res *temp_r8;
    temp_r8 = self->m_5c->GetRes();
    arg0[0] = 0.0f;
    arg0[1] = 0.0f;
    sub_main_004C6888(temp_r8, sub_main_004C6704(self->m_5c, arg2), arg3, arg0, arg0 + 1);
}
