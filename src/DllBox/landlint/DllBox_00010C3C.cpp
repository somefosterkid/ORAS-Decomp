//@flags: fpreg
//! DllBox:0x00010C3C sub_DllBox_00010C3C
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_00010C3C.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_000001C8.h"

extern u32 data_00020E2C[];
extern s32 data_DllBox_000204F8[6][3];

extern "C" void sub_DllBox_00010C3C(Unk_DllBoxUiCtx *self, const void *ids, s32 count, u32 *arg3)
{
    s32 i;
    for (i = 0; i < count; i++) {
        sub_DllBox_000001C8(self->m_04, 2, data_DllBox_000204F8[i][1], data_00020E2C[static_cast<const s32 *>(ids)[count - i - 1]], arg3);
        for (s32 j = 0; j < 3; j++) {
            sub_DllBox_000001B8(self->m_04, 2, data_DllBox_000204F8[i][j], 1);
        }
    }
    for (; i < 6; i++) {
        for (s32 j = 0; j < 3; j++) {
            sub_DllBox_000001B8(self->m_04, 2, data_DllBox_000204F8[i][j], 0);
        }
    }
}
