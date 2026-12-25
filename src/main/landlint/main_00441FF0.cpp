//! 0x00441FF0 sub_main_00441FF0
#include "types.h"
#include <stddef.h>
#include "main/Unk_NamedDataList.h"
extern "C" int sub_00100218(const void *a, const void *b, u32 n);

static __forceinline Unk_NamedDataList::Entry *ToEntry(Unk_NamedDataList::Node *node) {
    return (Unk_NamedDataList::Entry *)((char *)node - offsetof(Unk_NamedDataList::Entry, m_link));
}

static __forceinline u32 Sz(const Unk_NamedDataList::Entry *e) { return e->m_size; }
extern "C" u8 *sub_main_00441FF0(Unk_NamedDataList *self, const char *name, u32 *size) {
    if (self->m_count != 0) {
        for (nw::ut::LinkIter<Unk_NamedDataList::Node> it(self->m_end.m_next); it != nw::ut::LinkIter<Unk_NamedDataList::Node>(&self->m_end); it = nw::ut::LinkIter<Unk_NamedDataList::Node>(it.Get()->m_next)) {
            const char *n = ToEntry(it.Get())->m_name;
            if (sub_00100218(name, n, 0x10) == 0) {
                if (size != 0) { const Unk_NamedDataList::Entry *e = ToEntry(it.Get()); *size = Sz(e); }
                return ToEntry(it.Get())->m_data;
            }
        }
    }
    return 0;
}
