#include "Unk_Named20.h"

u32 sub_001003E8(const char* s);

// keeps the caller's string when it is short enough, else an empty one
//! 0x00409D48 _ZN11Unk_Named207SetNameEPKc
void Unk_Named20::SetName(const char* name) {
    const char* n = name;
    Unk_Named20* t = this;
    if (n != 0 && sub_001003E8(n) < 0x2c) {
        t->m_name = n;
    } else {
        t->m_name = "";
    }
}

//! 0x00416DE4 _ZN12Unk_Named20b7SetNameEPKc
void Unk_Named20b::SetName(const char* name) {
    const char* n = name;
    Unk_Named20b* t = this;
    if (n != 0 && sub_001003E8(n) < 0x2c) {
        t->m_name = n;
    } else {
        t->m_name = "";
    }
}
