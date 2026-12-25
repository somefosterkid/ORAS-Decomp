//@flags: fpreg
//! 0x004C4D84 sub_main_004C4D84
#include "types.h"
#include "main/Unk_sub_main_004C4D84.h"
#include "main/sub_main_004C6704.h"
#include "main/sub_main_004C6888.h"

// GetRes is a removed getter
extern "C" void sub_main_004C4D84(f32 *width, Unk_sub_main_004C4D84 *self, s32 index, s32 index2) {
    Unk_0014D580 *res;
    res = self->m_5c->GetRes();
    width[0] = 0.0f;
    width[1] = 0.0f;
    sub_main_004C6888(res, sub_main_004C6704(self->m_5c, index), index2, width, width + 1);
}
