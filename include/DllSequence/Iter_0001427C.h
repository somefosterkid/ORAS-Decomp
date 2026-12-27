#ifndef INCLUDE_DLLSEQUENCE_ITER_0001427C_H
#define INCLUDE_DLLSEQUENCE_ITER_0001427C_H

#include <stddef.h>
#include "types.h"
#include "DllSequence/Obj_0001427C.h"
#include "DllSequence/Node_0001427C.h"
#include "DllSequence/Ent_0001427C.h"

struct Iter_0001427C {
    Node_0001427C *m_p;
    Iter_0001427C(Node_0001427C *p) : m_p(p) {}
    bool operator!=(const Iter_0001427C &o) const { return m_p != o.m_p; }
    bool operator==(const Iter_0001427C &o) const { return m_p == o.m_p; }
    Iter_0001427C &operator++() { m_p = m_p->m_next; return *this; }
    Ent_0001427C *Get() const { if (0) {} return reinterpret_cast<Ent_0001427C *>(reinterpret_cast<u8 *>(m_p) - offsetof(Ent_0001427C, m_node)); }
};

#endif
