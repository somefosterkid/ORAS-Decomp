#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106A44_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106A44_H

#include "types.h"

void sub_001609E0(void* p);
#include "proto/sub_00160F18.h"

struct Unk_DllField_Owner {
    ~Unk_DllField_Owner() { sub_00160F18(m_ptr); }
    void* m_ptr;
};

// Owns an object at +8 released with the game's deleter (sub_00160F18).
// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00106A44 {
public:
    virtual ~Unk_DllField_vtable_00106A44();
    static void operator delete(void* p) { sub_001609E0(p); }
    u8 m_unk04[4];
    Unk_DllField_Owner m_owned;
};

#endif
