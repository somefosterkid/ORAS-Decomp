//@flags: fpreg
//! DllStatus:0x000030E8 sub_DllStatus_000030E8
#include "types.h"
#include "HeapNew.h"
#include "DllStatus/Unk_DllStatus_Page.h"
#include "DllStatus/StatusTopOps.h"
#include "DllStatus/Unk_DllStatus_PaneRow.h"
#include "DllBattle/Sheet0034CE9C.h"
#include "DllStatus/sub_DllStatus_00000470.h"
#include "DllStatus/sub_DllStatus_00000478.h"
#include "DllStatus/sub_DllStatus_00000480.h"
extern "C" void sub_DllStatus_000030E8(Unk_DllStatus_PageWork *w, Unk_main_Heap *heap, void *device) {
    void *ctrl = sub_DllStatus_00000200(&w->m_layout, 0);
    w->m_18 = new (heap) Unk_main_Sheet0034CE9C(heap, device, 4, 0x23);
    for (u32 i = 0; i < 4; i++) {
        sub_DllStatus_00000470(w->m_18, heap, i, ctrl, data_DllStatus_00010334[i].m_paneId4, data_DllStatus_00010334[i].m_26, data_DllStatus_00010334[i].m_28, data_DllStatus_00010334[i].m_27, data_DllStatus_00010334[i].m_2A, data_DllStatus_00010334[i].m_2B, 0);
        sub_DllStatus_00000478(w->m_18, i, 5);
        sub_DllStatus_00000480(w->m_18, i, 0x60001);
    }
}
