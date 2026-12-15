#include "Unk_main_vtable_005E001C.h"

//! 0x004323F0 _ZN24Unk_main_vtable_005E001C4vf17EPv
void Unk_main_vtable_005E001C::vf17(void* a) {
    m_27 = 0;
    if (m_18) {
        m_18->vf3(a, 0);
    }
}

void sub_00170414(void* p);

//! 0x0043282C _ZN24Unk_main_vtable_005E001C4vf11EPKjj
void Unk_main_vtable_005E001C::vf11(const u32* a, u32 b) {
    m_38 = *a;
    m_5c = b;
    sub_00170414(&m_30);
}

// vf14 (0x0043241C) not matched: the game keeps the listener in ip and zero in r4.

//! 0x004324AC _ZN24Unk_main_vtable_005E001C4vf18Ejj
void Unk_main_vtable_005E001C::vf18(u32 a, u32 b) {
    m_27 = 0;
    if (m_18) {
        u32 msg = 0xE7E3FFFF;
        const u32* p = &msg;
        m_18->vf3(p, b);
    }
}

//! 0x00432908 _ZN24Unk_main_vtable_005E001C4vf13Ev
void Unk_main_vtable_005E001C::vf13() {
    if (m_18) {
        u32 msg = 0xE7E3FFFF;
        const u32* p = &msg;
        m_18->vf3(p, 0);
    }
}
