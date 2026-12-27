//@flags: fpreg
//~ DllStatus:0x00005F70 sub_DllStatus_00005F70
#include "types.h"
#include "Vec3.h"
#include "DllStatus/Unk_DllStatus_Page.h"
#include "DllStatus/Unk_DllStatus_PaneRow.h"
#include "DllStatus/StatusPageOps.h"

extern "C" void sub_DllStatus_00005F70(Unk_DllStatus_PageWork *arg0, s32 arg1) {
    Unk_DllStatus_PageLayout *layout = sub_DllStatus_00000200(&arg0->m_layout, 0);
    {
        Vec3 sp0;
        for (u32 i = 0; i < 4; i++) {
            sub_DllStatus_00000278(sub_DllStatus_000003C8(&arg0->m_layout), layout, data_DllStatus_0001071C[i].m_paneId4, &sp0);
            sp0.y = arg0->m_50[i].m_4;
            sp0.z = 0.0f;
            sub_DllStatus_00000498(sub_DllStatus_000003C8(&arg0->m_layout), layout, data_DllStatus_0001071C[i].m_paneId4, &sp0);
        }
    }
    Unk_DllStatus_PageLayout *page = sub_DllStatus_00000200(&arg0->m_layout, 0);
    s32 row;
    if (sub_DllStatus_000004A0(sub_DllStatus_000003C8(&arg0->m_layout), page, 0x4A) == 0) {
        row = arg0->m_88;
    } else {
        Vec3 sp1;
        sub_DllStatus_00000278(sub_DllStatus_000003C8(&arg0->m_layout), page, data_DllStatus_0001071C[arg0->m_88].m_paneId4, &sp1);
        sub_DllStatus_00000498(sub_DllStatus_000003C8(&arg0->m_layout), page, 0x4A, &sp1);
        row = arg0->m_8C;
    }
    sub_DllStatus_000002C8(arg0->m_98, page, data_DllStatus_0001071C[row].m_14);
    sub_DllStatus_000002D0(arg0->m_98, arg0->m_9C);
    Unk_DllStatus_PageLayout *set = sub_DllStatus_00000200(&arg0->m_layout, 0);
    Unk_DllStatus_SizedPane *dst = sub_DllStatus_00000288(set, 0x4A);
    Unk_DllStatus_SizedPane *src = sub_DllStatus_00000288(set, data_DllStatus_0001071C[arg0->m_8C].m_paneId4);
    if (dst != 0 && src != 0) {
        dst->m_size = src->m_size;
    }
    s32 v = sub_DllStatus_00000290(arg1, 1);
    sub_DllStatus_00000298(sub_DllStatus_00000200(&arg0->m_layout, 0), arg1, 1, v, 0);
    sub_DllStatus_000002A0(arg0->m_98, arg1, 1);
}
