//! DllBox:0x00004C04 sub_DllBox_00004C04
#include "DllBox/Unk_DllBox_00004C04.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_000001D0.h"

extern u32 data_DllBox_000208D0[][2];
extern "C" u32 sub_DllBox_000106AC(Unk_f_DllBox_000106AC_Arg0 *a);

extern "C" u32 sub_DllBox_00004C04(Unk_DllBox_00004C04 *self) {
    Unk_DllBox_00004C04_Part &part = self->m_4;
    Unk_DllBox_00004C04_Res *res = part.m_4c;
    if (!sub_DllBox_000106AC(res->m_4)) {
        return 4;
    }
    sub_DllBox_000001D0(0x60001, 0, -1, 0);
    Unk_DllBox_00004C04_Layout *layout = res->m_0;
    for (s32 i = 0; i < 3; i++) {
        sub_DllBox_000001B8(layout->m_4, 2, data_DllBox_000208D0[i][0], 0);
    }
    return part.m_3c;
}
