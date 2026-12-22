#ifndef UNK_MAIN_OBJECTMANAGERBUF_H
#define UNK_MAIN_OBJECTMANAGERBUF_H

#include "types.h"
#include <new>

// g6t1268: what Unk_main_vtable_005DDB50::m_10 points to: its destructor frees m_4 (code.bin:0037A340's
// deleting destructor). The name and the first word's meaning are unknown.
class Unk_main_ObjectManagerBuf {
public:
    ~Unk_main_ObjectManagerBuf() { operator delete(m_4); }
    u32 m_0;
    void *m_4;
};

#endif
