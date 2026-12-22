//@flags: fpreg
//! DllWazaOmoidashi:0x0000543C sub_DllWazaOmoidashi_0000543C
#include "types.h"
#include "DllWazaOmoidashi/WazaListView.h"
extern "C" void *sub_DllWazaOmoidashi_00000270(Unk_main_vtable_005DCC80_Target *target);
extern "C" void sub_DllWazaOmoidashi_00000280(void *window, u32 slot, u32 id);
extern "C" u32 sub_DllWazaOmoidashi_00000358(Unk_WazaListSource *source, int index, int kind);
extern "C" u32 sub_DllWazaOmoidashi_00000388(Unk_WazaListLoader *loader, u32 id);
extern "C" void sub_DllWazaOmoidashi_00000390(Unk_main_vtable_005DCC80_Target *target, int slot, u32 pane, int mode, u32 handle);
extern "C" void sub_DllWazaOmoidashi_00000398(Unk_WazaListViewListening *self, int slot, u32 pane, int mode);
#include "proto/sub_DllWazaOmoidashi_000003A0.h"
extern "C" void sub_DllWazaOmoidashi_0000543C(Unk_WazaListListener *listener, int a1, int kind, int rowNo, int index) {
    Unk_WazaListViewListening &self = static_cast<Unk_WazaListViewListening &>(*listener);
    if (rowNo == -1) {
        return;
    }
    u32 id = sub_DllWazaOmoidashi_00000358(self.m_88, index, kind);
    u32 handle = sub_DllWazaOmoidashi_00000388(self.m_90, id);
    sub_DllWazaOmoidashi_00000390(self.m_5c, 0, data_DllWazaOmoidashi_00006148[rowNo].m_0, 2, handle);
    sub_DllWazaOmoidashi_00000280(sub_DllWazaOmoidashi_00000270(self.m_5c), 0, id);
    const Unk_WazaListRow *row = &data_DllWazaOmoidashi_00006148[rowNo];
    sub_DllWazaOmoidashi_00000398(&self, 0, row->m_4, 2);
    sub_DllWazaOmoidashi_000003A0(self.m_5c, 0, row->m_8, 0);
    sub_DllWazaOmoidashi_000003A0(self.m_5c, 0, row->m_c, 0);
    sub_DllWazaOmoidashi_000003A0(self.m_5c, 0, row->m_10, 0);
    sub_DllWazaOmoidashi_000003A0(self.m_5c, 0, row->m_14, 0);
}
