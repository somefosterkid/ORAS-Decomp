#include "Unk_DisposableHolder.h"

void sub_00126174(s32 a, s32 b, s32 c);  // code.bin: bx lr, nothing else refers to it

void sub_0047F928(Unk_Disposable* p);

// asserts the member is set, finalizes it, deletes it and clears the pointer
//! 0x0041B91C _ZN20Unk_DisposableHolder7ReleaseEv
void Unk_DisposableHolder::Release() {
    if (!m_0C) {
        sub_00126174(0, 0, 0);
    }
    sub_0047F928(m_0C);
    delete m_0C;
    m_0C = 0;
}
