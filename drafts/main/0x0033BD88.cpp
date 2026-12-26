//! 0x0033BD88 sub_main_0033BD88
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
struct Obj {
    virtual ~Obj();
};
struct Elem {
    Obj *m_0;
    Link m_link;
};
struct Owner {
    u32 m_0;
    List m_list;
};
extern "C" void _ZdlPv(void *);
extern "C" Link *_Z14sub_00165F10PvS_(Owner *, Link *);
extern "C" void sub_main_0033BD88(Owner *self) {
    Owner *self_s = self;
    Link *n = self->m_list.Begin();
    if (It(n) != self->m_list.End()) {
        do {
            Elem *e = reinterpret_cast<Elem *>(reinterpret_cast<u8 *>(n) - 4);
            n = _Z14sub_00165F10PvS_(self, n);
            if (e->m_0) {
                delete e->m_0;
            }
            if (e) {
                _ZdlPv(e);
            }
        } while (It(n) != self_s->m_list.End());
    }
}
