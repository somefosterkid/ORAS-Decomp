#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_DllField_000B85C8_Obj.h"

#include "DllField/Unk_DllField_000B85C8.h"

// passes the word at +0x1C to slot 4 of both objects, when present
//! DllField:0x000B85C8 f_DllField_000B85C8
void Unk_DllField_000B85C8::f_DllField_000B85C8() {
    if (m_20 != 0) {
        m_20->Unk_10(m_1c);
    }
    if (m_5c != 0) {
        m_5c->Unk_10(m_1c);
    }
}
