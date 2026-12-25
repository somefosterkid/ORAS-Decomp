#include "Unk_main_vtable_005E118C.h"

//! 0x00399A00 _ZN24Unk_main_vtable_005E118C9GetEntryAEi
void* Unk_main_vtable_005E118C::GetEntryA(int index) {
    int n = GetCount();
    if (index >= 0 && n > index) {
        EntryA* e = &m_entriesA[index];
        return e->Body();
    }
    return 0;
}

//! 0x00399A38 _ZN24Unk_main_vtable_005E118C9GetEntryBEi
void* Unk_main_vtable_005E118C::GetEntryB(int index) {
    int n = GetCount();
    if (index >= 0 && n > index) {
        EntryB* e = &m_entriesB[index];
        return &e->m_mtx;
    }
    return 0;
}
