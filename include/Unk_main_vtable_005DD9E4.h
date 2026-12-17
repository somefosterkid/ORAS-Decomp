#ifndef UNK_MAIN_VTABLE_005DD9E4_H
#define UNK_MAIN_VTABLE_005DD9E4_H

#include "Unk_main_vtable_005DD9BC.h"

struct Unk_main_vtable_005DD9E4 : Unk_main_vtable_005DD9BC {
    virtual ~Unk_main_vtable_005DD9E4();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
};

// One definition: derived destructors fold it in; the source emitting D0/D1 includes this header too.
inline Unk_main_vtable_005DD9E4::~Unk_main_vtable_005DD9E4() {
    Clear(this);
    m_4 = 0;
}

#endif
