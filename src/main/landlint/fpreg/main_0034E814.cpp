//@flags: fpreg
//! 0x0034E814 sub_main_0034E814
#include "types.h"
#include "main/UnkSmallHelpers2.h"
extern "C" void sub_main_0034DF60(Unk_Index1C *self, void *pane, Vec2f pos);
static inline Vec2f Size(u32 i) { Unk_Row34 *rows = data_005F3DC0; return rows[i].m_10; }
extern "C" void sub_main_0034E814(Unk_Index1C *self, void *pane)
{
    Vec2f s = Size(self->m_1c);
    s.x *= 0.5f;
    s.y *= 0.5f;
    sub_main_0034DF60(self, pane, s);
}
