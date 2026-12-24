//! DllPuzzle:0x00008670 _ZN29Unk_DllPuzzle_vtable_0000F510D1Ev
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F510.h"
extern "C" void sub_DllPuzzle_00000860(void *p);
extern "C" void sub_DllPuzzle_00000868(void *p);
extern "C" void sub_DllPuzzle_00000870(void *p);
static __forceinline void H(Unk_DllPuzzle_vtable_0000F510 *self) {
    for (u8 i = 0; i < 1; i++) {
        delete self->m_40[i];
    }
    for (u8 i = 0; i < 2; i++) {
        if (self->m_30[i] != 0) {
            delete self->m_30[i];
            self->m_30[i] = 0;
        }
        if (self->m_38[i] != 0) {
            delete self->m_38[i];
            self->m_38[i] = 0;
        }
    }
}
Unk_DllPuzzle_vtable_0000F510::~Unk_DllPuzzle_vtable_0000F510() {
    H(this);
    delete m_28;
    sub_DllPuzzle_00000860(m_10);
    sub_DllPuzzle_00000868(m_10);
    sub_DllPuzzle_00000870(m_10);
    delete m_10;
}
