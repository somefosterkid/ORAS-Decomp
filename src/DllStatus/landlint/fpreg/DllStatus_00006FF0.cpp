//@flags: fpreg
//! DllStatus:0x00006FF0 sub_DllStatus_00006FF0
#include "types.h"
#include "DllStatus/Unk_DllStatus_Page.h"
#include "DllStatus/StatusTopOps.h"
#include "DllStatus/Unk_DllStatus_PaneRow.h"
#include "Unk_DListOwner.h"
#include "DllStatus/sub_DllStatus_00000288.h"
#include "DllStatus/sub_DllStatus_00000528.h"
#include "DllStatus/sub_DllStatus_00000780.h"
#include "DllStatus/sub_DllStatus_00000788.h"
#include "DllStatus/sub_DllStatus_00000790.h"
#include "DllStatus/sub_DllStatus_000001E0.h"

static __forceinline void SetList(Unk_DllStatus_PageWork* const &w, const s32 &id) { sub_DllStatus_00000780(w->m_1C, id); }
extern "C" void sub_DllStatus_00006FF0(Unk_DllStatus_PageWork* w, s32 a, s32 b, s32 item)
{
    w->m_90 = b;
    w->m_94 = w->m_50[item].m_4;
    a = item;
    SetList(w, sub_DllStatus_00000458(w->m_1C, a));
    sub_DllStatus_00000200(&w->m_layout, 0);
    void* layout = sub_DllStatus_00000200(&w->m_layout, 0);
    Unk_DListItem* src = sub_DllStatus_00000288(layout, 0x4C);
    Unk_DListItem* pane = sub_DllStatus_00000288(layout, data_DllStatus_00010334[w->m_8C].m_paneId4);
    Unk_DListOwner* parent = pane->m_owner;
    if (parent != 0) {
        sub_DllStatus_00000788(parent, pane);
        sub_DllStatus_00000790(parent, src, pane);
    }
    sub_DllStatus_00000528(w->m_18, 0);
    sub_DllStatus_000001E0(0x60009, 0, -1, 0);
}
