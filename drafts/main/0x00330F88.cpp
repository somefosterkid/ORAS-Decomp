//@flags: fpreg
//! 0x00330F88 sub_main_00330F88
#include "types.h"
struct Link {
    Link *m_next;
    Link *m_prev;
};
struct It {
    Link *m_p;
    __forceinline It(Link *p) : m_p(p) {}
    __forceinline bool operator!=(const It &o) const { return m_p != o.m_p; }
};
struct List {
    u32 m_count;
    Link m_end;
    __forceinline Link *Begin() { return m_end.m_next; }
    __forceinline It End() { return It(&m_end); }
};
struct Unk_Base10C {
    u8 m_0[0x10C];
};
struct Elem : Unk_Base10C, Link {
};
extern "C" void sub_main_0032ED8C(Elem *, void *);
extern "C" void sub_main_0017A828(List *, Link *);
extern "C" void sub_main_0032EE8C(Elem *, List *);
extern "C" void sub_main_00330F88(List *self, void *arg1) {
    Link *n = self->Begin();
    if (It(n) != self->End()) {
        do {
            Elem *e = reinterpret_cast<Elem *>(reinterpret_cast<u8 *>(n) - 0x10C);
            Link *p = n;
            n = n->m_next;
            sub_main_0032ED8C(e, arg1);
            sub_main_0017A828(self, p);
            sub_main_0032EE8C(e, self);
        } while (It(n) != self->End());
    }
}
