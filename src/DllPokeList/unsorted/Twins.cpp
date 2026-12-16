#include "types.h"
#include "DllBattle/ByteFill.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

#include "DllPokeList/Unk_00077C40_000107F8.h"

// Twin of DllBattle:0x00077C40 (16 bytes); class/field names are guesses.
//! DllPokeList:0x000107F8 f_DllPokeList_000107F8
void Unk_00077C40_000107F8::f_DllPokeList_000107F8() {
    m_a = 0;
    m_b = 0;
}

#include "DllPokeList/Unk_000A170C_00010808.h"

// Twin of DllField:0x000A170C (16 bytes); class/field names are guesses.
//! DllPokeList:0x00010808 f_DllPokeList_00010808
void Unk_000A170C_00010808::f_DllPokeList_00010808() {
    m_a = 0;
    m_b = 0;
}

#include "DllPokeList/Unk_DllBattle_0005BA4C_0001082C.h"

#include "DllPokeList/Unk_DllBattle_0007611C_0001082C.h"

#include "DllPokeList/Unk_DllBattle_000D3B34_0001082C.h"

// Twin of DllBattle:0x0007611C (24 bytes); class/field names are guesses.
//! DllPokeList:0x0001082C f_DllPokeList_0001082C
void Unk_DllBattle_0007611C_0001082C::f_DllPokeList_0001082C(u32 value) {
    u32 word = repeatByte(value);
    m_word = word;
    m_half = word;
}

#include "DllPokeList/Unk_DllBattle_0005BA4C_00010844.h"

#include "DllPokeList/Unk_DllBattle_0007611C_00010844.h"

#include "DllPokeList/Unk_DllBattle_000D3B34_00010844.h"

// Twin of DllBattle:0x0005BA4C (24 bytes); class/field names are guesses.
//! DllPokeList:0x00010844 f_DllPokeList_00010844
void Unk_DllBattle_0005BA4C_00010844::f_DllPokeList_00010844(u32 value) {
    u32 word = repeatByte(value);
    m_words[0] = word;
    m_words[1] = word;
}
