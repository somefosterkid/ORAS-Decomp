#include "types.h"
#include "DllBattle/ByteFill.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

#include "DllSangoZukan/Unk_DllBattle_0005BA4C_0002A9B0.h"

#include "DllSangoZukan/Unk_DllBattle_0007611C_0002A9B0.h"

#include "DllSangoZukan/Unk_DllBattle_000D3B34_0002A9B0.h"

// Twin of DllBattle:0x0005BA4C (24 bytes); class/field names are guesses.
//! DllSangoZukan:0x0002A9B0 f_DllSangoZukan_0002A9B0
void Unk_DllBattle_0005BA4C_0002A9B0::f_DllSangoZukan_0002A9B0(u32 value) {
    u32 word = repeatByte(value);
    m_words[0] = word;
    m_words[1] = word;
}
