//! DllBattle:0x000D1080 _ZN29Unk_DllBattle_vtable_000E57E04vf71Ej
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

static __forceinline bool Match(u32 f, Unk_DllBattle_Ctx *c) { return c->FlagMatches(f); }
bool Unk_DllBattle_vtable_000E57E0::vf71(u32 who) {
    return Match(vf83(who) & 1, field_C);
}
