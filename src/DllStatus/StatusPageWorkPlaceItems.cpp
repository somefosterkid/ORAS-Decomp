//@flags: fpreg
//~ DllStatus:0x000032D4 sub_DllStatus_000032D4
#include "types.h"
typedef long long s64;


#include "Vec3.h"
#include "DllStatus/Unk_DllStatus_PaneRow.h"

#include "DllStatus/StatusPageOps.h"
#include "DllStatus/Unk_DllStatus_Page.h"
static __forceinline s32 Cursor(Unk_DllStatus_PageWork *arg0, Unk_DllStatus_PageLayout *page) {
    Vec3 sp0;
    if (sub_DllStatus_000004A0(sub_DllStatus_000003C8(&arg0->m_layout), page, 0x4C) == 0) {
        return arg0->m_88;
    }
    sub_DllStatus_00000278(sub_DllStatus_000003C8(&arg0->m_layout), page, data_DllStatus_00010334[arg0->m_88].m_paneId4, &sp0);
    sub_DllStatus_00000498(sub_DllStatus_000003C8(&arg0->m_layout), page, 0x4C, &sp0);
    return arg0->m_8C;
}
static __forceinline void Part1(Unk_DllStatus_PageWork *arg0_1) { Unk_DllStatus_PageLayout * layout = sub_DllStatus_00000200 ( & arg0_1 -> m_layout , 0 ) ; { Vec3 sp0 ; for ( u32 i = 0 ; i < 4 ; i ++ ) { sub_DllStatus_00000278 ( sub_DllStatus_000003C8 ( & arg0_1 -> m_layout ) , layout , data_DllStatus_00010334 [ i ] . m_paneId4 , & sp0 ) ; sp0 . y = arg0_1 -> m_50 [ i ] . m_4 ; sp0 . z = 0.0f ; sub_DllStatus_00000498 ( sub_DllStatus_000003C8 ( & arg0_1 -> m_layout ) , layout , data_DllStatus_00010334 [ i ] . m_paneId4 , & sp0 ) ; } } }
static __forceinline void Part2(s32 arg1_1, Unk_DllStatus_PageWork *arg0_2) { s32 v = sub_DllStatus_00000290 ( arg1_1 , 1 ) ; sub_DllStatus_00000298 ( sub_DllStatus_00000200 ( & arg0_2 -> m_layout , 0 ) , arg1_1 , 1 , v , 0 ) ; sub_DllStatus_000002A0 ( arg0_2 -> m_98 , arg1_1 , 1 ) ; }
extern "C" void sub_DllStatus_000032D4(Unk_DllStatus_PageWork *arg0, s32 arg1) {
    Part1(arg0);
    Unk_DllStatus_PageLayout *page = sub_DllStatus_00000200(&arg0->m_layout, 0);
    s32 row = Cursor(arg0, page);
    sub_DllStatus_000002C8(arg0->m_98, page, data_DllStatus_00010334[row].m_14);
    sub_DllStatus_000002D0(arg0->m_98, arg0->m_9C);
    Unk_DllStatus_PageLayout *set = sub_DllStatus_00000200(&arg0->m_layout, 0);
    Unk_DllStatus_SizedPane *dst = sub_DllStatus_00000288(set, 0x4C);
    Unk_DllStatus_SizedPane *src = sub_DllStatus_00000288(set, data_DllStatus_00010334[arg0->m_8C].m_paneId4);
    if (dst != 0 && src != 0) {
        dst->m_size = src->m_size;
    }
    Part2(arg1, arg0);
}
