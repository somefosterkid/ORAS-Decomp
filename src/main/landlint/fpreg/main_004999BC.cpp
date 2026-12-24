//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005E1AC8.h"
#include "proto/sub_00139DA4.h"

Unk_main_vtable_005E1AA8::~Unk_main_vtable_005E1AA8() {
    m_c = 0;
}

static __forceinline void Reset(Unk_main_vtable_005E1AA8* t) {
    if (t->m_44 == 0 && t->m_10 != 0) {
        for (s32 i = 0; i < 10; i++) {
            sub_00139DA4(t->m_14[i]);
        }
    }
    t->m_44 = 0;
    t->m_10 = 0;
    s32 k = 0;
    for (s32 i = 0; i < 10; i += 2) {
        t->m_14[k++] = 0;
        t->m_14[k++] = 0;
    }
}
//! 0x004999BC _ZN24Unk_main_vtable_005E1AC8D1Ev
Unk_main_vtable_005E1AC8::~Unk_main_vtable_005E1AC8() {
    Reset(this);
}
