#ifndef DLLBATTLE_UNK_DLLBATTLE_000D0AB4_H
#define DLLBATTLE_UNK_DLLBATTLE_000D0AB4_H

#include "types.h"
#include "Unk_main_vtable_005E118C.h"

// Seven 0x10-byte entries and one index per entry, -1 when unused (constructor DllBattle:0x000D0AB4,
// also inline in 0x000D0C28 at +0x184). Names are guesses.
struct Unk_DllBattle_000D0AB4_Entry {
    Unk_DllBattle_000D0AB4_Entry();  // DllBattle:0x000D7260, empty
    u8 m_0[0x10];
};

struct Unk_DllBattle_000D0AB4 {
    Unk_DllBattle_000D0AB4();
    Unk_DllBattle_000D0AB4_Entry m_0[7];
    s32 m_70[7];
};

// The model (base constructor code.bin:0x00482458) whose constructor DllBattle:0x000D0C28 stores the
// vtable DllBattle:0x000E625C and holds the table above at +0x184. Unk_DllBattle_vtable_000E625C.h
// describes the same vtable as a flat layout on another base (000E623C, another imported constructor):
// to be folded into one class when that header's base is corrected.
// import-constructor Unk_main_vtable_005E118C DllBattle:0x00001970
struct Unk_DllBattle_000D0C28 : Unk_main_vtable_005E118C {
    Unk_DllBattle_000D0C28();
    virtual ~Unk_DllBattle_000D0C28();  // DllBattle:0x000D0CCC (D1)
    virtual Unk_main_vtable_005E118C* vf5();
    virtual int vf15(F32Blocks* out);
    virtual int GetCount();
    virtual s32 vf23();
    virtual s32 vf47(s32 a1);
    u32 unk_17C;
    Unk_DllBattle_000D0AB4 *m_180;  // +0x180, deleted by the destructor
    Unk_DllBattle_000D0AB4 m_184;
};

#endif
