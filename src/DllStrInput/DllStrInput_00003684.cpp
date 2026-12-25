//@flags: fpreg
#include "types.h"
#include "DllStrInput/StrInputStubs.h"

//! DllStrInput:0x00003684 sub_DllStrInput_00003684
extern "C" void sub_DllStrInput_00003684(StrInputScreen *self, u32 kana, u32 key) {
    u32 isKana = kana;  // needed for the match
    StrInputHolder *h = self->m_64;
    StrInputBufB *b = h->m_b;
    StrInputBufA *a = h->m_a;
    u32 id = sub_DllStrInput_00005F68(b, sub_DllStrInput_00000370(b->m_18, key));
    Unk_EntryTable8 *lyt = a->m_4;
    Unk_DllBoxLytRes *layout;
    nw::lyt::Pane *pane;
    if (isKana == 0) {
        layout = sub_DllStrInput_000001A0(lyt, 1);
        pane = sub_DllStrInput_00000400(layout, 0x1ea);
    } else {
        layout = sub_DllStrInput_000001A0(lyt, 2);
        pane = sub_DllStrInput_00000400(layout, 0x2e4);
    }
    StrInputBufA *owner = a;  // needed for the match
    nw::lyt::Pane *ref = sub_DllStrInput_00000400(layout, id);
    sub_DllStrInput_00005D74(owner, layout, pane, ref);
}
