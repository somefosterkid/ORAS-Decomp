//@flags: O2
//! DllBox:0x00010568 sub_DllBox_00010568
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_00000348.h"
#include "DllBox/sub_DllBox_00012938.h"

static inline void Row(Unk_DllBox_struct_0000CE78 *self, s32 pane, int kind, int y)
{
    Vec3 v;
    sub_DllBox_00000390(&v, self->m_4, kind, pane);
    sub_DllBox_00000410(self->m_4, 2, -1, pane, 2, y);
    sub_DllBox_00000398(self->m_4, kind, pane, &v);
}

extern "C" void sub_DllBox_00010568(Unk_DllBox_struct_0000CE78 *self, Unk_sub_DllBox_00012938_Arg0 *box, s32 anim)
{
    sub_DllBox_00000348(self->m_4, 2, anim, 0);
    Unk_sub_DllBox_00012938_Arg0 *kept = box;  // needed for the match
    Unk_DllBox_PaneEntry_00012938 *entries = sub_DllBox_00012938(kept, 3);
    s32 i = 0;
    do {
        Row(self, entries[i].m_0, 2, 0x50);
        i += 1;
    } while (i < 6);
}
