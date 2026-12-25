//@flags: fpreg
//! DllField:0x0008BF88 sub_DllField_0008BF88
#include "types.h"
#include "DllField/Unk_Field36.h"
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000970(u32 a, u32 b, u32 c);
static __forceinline void SetNext(Unk_F36Entry *p, Unk_F36Entry *v) { p->m_next = v; }
static __forceinline void SetPrev(Unk_F36Entry *p, Unk_F36Entry *v) { p->m_prev = v; }
static __forceinline void Link(Unk_F36Entry *&head, Unk_F36Entry *e) {
    Unk_F36Entry *h = head;
    if (h != 0) {
        SetPrev(e, h);
        SetNext(e, h->m_next);
        if (h->m_next != 0) {
            SetPrev(h->m_next, e);
        }
        SetNext(h, e);
    } else {
        head = e;
    }
}
static __forceinline Unk_F36Entry *PopFree(Unk_F36Entry *&head) {
    Unk_F36Entry *e = head;
    if (e != 0) {
        head = e->m_next;
        Unk_F36Detach(e);
    }
    return e;
}
static __forceinline bool Has(Unk_F36Table8C *t, u32 val, s32 kind) {
    for (Unk_F36Entry *p = t->m_used; p != 0; p = p->m_next) {
        if (p->m_val == val && p->m_idx == kind) {
            return true;
        }
    }
    return false;
}
extern "C" s32 sub_DllField_0008BF88(Unk_F36Table8C *self, u32 val, u32 unused, s32 kind) {
    if (kind < 5 && self->m_kind[kind].m_0 != 0) {
        if (Has(self, val, kind)) {
            return -1;
        }
        Unk_F36Entry *e = PopFree(self->m_free);
        if (e != 0) {
            Link(self->m_used, e);
            e->m_val = val;
            e->m_idx = kind;
            sub_DllField_00000970(self->m_278, val, 0xC);
            return e->m_9;
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return -1;
}
