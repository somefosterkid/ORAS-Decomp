//@flags: fpreg
#include "types.h"
#include "DllStrInput/Unk_StrInputCtx.h"
extern "C" s32 sub_DllStrInput_000003C8(StrInputOwned *, StrInputAnim *, s32, s32);
extern "C" void *sub_DllStrInput_000003D0(void *);
extern "C" s32 sub_DllStrInput_00002294(StrInputScreen *);
extern "C" s32 sub_DllStrInput_000003D8(void *, u32);

//! DllStrInput:0x00003EA0 sub_DllStrInput_00003EA0
extern "C" u32 sub_DllStrInput_00003EA0(StrInputScreen *self) {
    StrInputInner *in = &self->m_in;
    StrInputHolder *h = self->m_64;
    if (h->m_a->m_c) {
        delete h->m_a->m_c;
    }
    StrInputBufA *a = h->m_a;
    if (a->m_14) {
        sub_DllStrInput_000003C8(a->m_obj10, a->m_14, 0, 0);
    }
    if (a->m_obj10) {
        delete a->m_obj10;
    }
    if (h->m_b->m_224) {
        operator delete(h->m_b->m_224);
    }
    StrInputBufB *b = h->m_b;
    if (b->m_18) {
        operator delete(sub_DllStrInput_000003D0(b->m_18));
        b->m_18 = 0;
    }
    if (b->m_21c) {
        delete b->m_21c;
        b->m_21c = 0;
    }
    sub_DllStrInput_00002294(self);
    sub_DllStrInput_000003D8(in->m_0->m_0, in->m_48);
    return in->m_18;
}
