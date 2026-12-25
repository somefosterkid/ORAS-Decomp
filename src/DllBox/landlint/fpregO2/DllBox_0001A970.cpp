//@flags: fpregO2
//! DllBox:0x0001A970 sub_DllBox_0001A970
#include "types.h"
#include "Vec3.h"
#include "DllBox/sub_DllBox_0000CE78.h"
#include "DllBox/Unk_000193B0.h"
extern "C" void sub_DllBox_0001A970(Unk_DllBox_this_0000CE78 *self, Unk_DllBoxEntry *entry, s32 *table, s16 frame, Unk_DllBoxTriple req)
{
    Unk_DllBox_this_0000CE78 *self2 = self;  // needed for the match
    s32 *pane = &table[req.m_00 * 2];
    Vec3 pos;
    sub_DllBox_00000390(&pos, self2->m_4, 2, *pane);
    sub_DllBox_0000CE78(self2, entry, table, frame, req);
    sub_DllBox_00000410(self2->m_4, 2, -1, *pane, 0, 0);
    sub_DllBox_00000398(self2->m_4, 2, *pane, &pos);
}
