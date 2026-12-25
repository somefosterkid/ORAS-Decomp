//@flags: fpreg
#include "types.h"
#include "DllStrInput/StrInputStubs.h"

//! DllStrInput:0x00003BEC sub_DllStrInput_00003BEC
extern "C" void sub_DllStrInput_00003BEC(StrInputScreen *self, s32 kana) {
    s32 isKana = kana;  // needed for the match
    StrInputHolder *h = self->m_64;
    StrInputBufA *a = h->m_a;
    StrInputInner *in = &self->m_in;  // needed for the match
    u32 id = sub_DllStrInput_00005F68(h->m_b, data_DllStrInput_00007724[in->m_4c]);
    Unk_EntryTable8 *lyt = a->m_4;
    Unk_DllBoxLytRes *layout;
    nw::lyt::Pane *pane;
    if (isKana == 0) {
        Unk_DllBoxLytRes *res = sub_DllStrInput_000001A0(lyt, 1);
        layout = res;
        pane = sub_DllStrInput_00000400(res, 0x1EE);
    } else {
        Unk_DllBoxLytRes *res = sub_DllStrInput_000001A0(lyt, 2);
        layout = res;
        pane = sub_DllStrInput_00000400(res, 0x322);
    }
    StrInputBufA *owner = a;  // needed for the match
    nw::lyt::Pane *ref = sub_DllStrInput_00000400(layout, id);
    sub_DllStrInput_00005D74(owner, layout, pane, ref);
}
