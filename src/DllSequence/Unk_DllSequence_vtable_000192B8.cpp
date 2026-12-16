//@flags: fpreg
#include "DllSequence/Unk_DllSequence_vtable_000192B8.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

//! DllSequence:0x00011B18 Unk_DllSequence_vtable_000192B8::ReadColor
void Unk_DllSequence_vtable_000192B8::ReadColor(Unk_DllBattle_ArgReader* r)
{
    s32 v0, v1, v2, v3, v4, v5, v6, v7;
    sub_003C4E88(r, (u32*)&v0, 1);
    sub_003C4E88(r, (u32*)&v1, 1);
    sub_003C4E88(r, (u32*)&v2, 1);
    sub_003C4E88(r, (u32*)&v3, 1);
    sub_003C4E88(r, (u32*)&v4, 1);
    sub_003C4E88(r, (u32*)&v5, 1);
    sub_003C4E88(r, (u32*)&v6, 1);
    sub_003C4E88(r, (u32*)&v7, 1);
    const f32 k = 1.0f / 255.0f;
    m_30 = v0 * k;
    m_34 = v1 * k;
    m_38 = v2 * k;
    m_3c = v3 * k;
    m_40 = v4 * k;
    m_44 = v5 * k;
    m_48 = v6 * k;
    m_4c = v7 * k;
}
