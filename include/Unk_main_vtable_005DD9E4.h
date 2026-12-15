#ifndef UNK_MAIN_VTABLE_005DD9E4_H
#define UNK_MAIN_VTABLE_005DD9E4_H

#include "Unk_main_vtable_005DD9BC.h"

struct Unk_main_vtable_005DD9E4 : Unk_main_vtable_005DD9BC {
    virtual ~Unk_main_vtable_005DD9E4();
};

// Inline for the derived destructors that fold it in; the source emitting the
// out-of-line D0/D1 defines UNK_MAIN_005DD9E4_DTOR_OUT_OF_LINE and writes it itself.
#ifndef UNK_MAIN_005DD9E4_DTOR_OUT_OF_LINE
inline Unk_main_vtable_005DD9E4::~Unk_main_vtable_005DD9E4() {
    Clear(this);
    m_4 = 0;
}
#endif

#endif
