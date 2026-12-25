//! 0x003C5578 sub_main_003C5578
#include "types.h"
extern "C" void _ZdlPv(void *);
extern "C" void sub_main_00139DA4(void *allocation);
struct Link {
    Link *m_next;
    Link *m_prev;
};
struct N : Link {
    void *m_8;
    u32 m_c;
    u8 m_10;
    ~N() { if (m_8 && m_10) sub_main_00139DA4(m_8); }
};
struct It {
    Link *m_p;
    __forceinline It(Link *p) : m_p(p) {}
    __forceinline bool operator!=(const It &o) const { return m_p != o.m_p; }
    __forceinline It operator++(int) { It old(m_p); m_p = m_p->m_next; return old; }
};
struct L {
    u32 m_count;
    Link m_end;
    __forceinline It Begin() { return It(m_end.m_next); }
    __forceinline It End() { return It(&m_end); }
    __forceinline Link *Tail() { return &m_end; }
};
struct S { u8 m_0[8]; L m_list; };
extern "C" void sub_main_0017A828(L *, Link *);
extern "C" void sub_main_003C5578(S *self) {
    Link *n = self->m_list.m_end.m_next;
    if (It(n) != self->m_list.End()) {
        do {
            Link *p = n;
            n = n->m_next;
            sub_main_0017A828(&self->m_list, p);
            delete static_cast<N *>(p);
        } while (It(n) != self->m_list.End());
    }
}
