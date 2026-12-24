//! 0x0034EA20 sub_main_0034EA20
#include "main/Unk_main_PaneOwners.h"
#include "main/UnkSmallHelpers2.h"
extern "C" void sub_main_0034DF60(Unk_main_PaneClamp *self, s32 arg1, Vec2f pos);
extern "C" void sub_main_0034EA20(Unk_main_PaneClamp *self, s32 arg1)
{
    Unk_Row34 *rows = data_005F3DC0;
    sub_main_0034DF60(self, arg1, rows[self->m_1c].m_10);
}
