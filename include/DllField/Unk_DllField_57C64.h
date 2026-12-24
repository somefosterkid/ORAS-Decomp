#ifndef G6_UNK_DLLFIELD_57C64_H
#define G6_UNK_DLLFIELD_57C64_H
#include "types.h"
#include "Unk_00458FB0.h"
#include "DllBattle/Unk_DllBattle_PokeSpec.h"
#include "DllField/FieldShareVObj.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DE3BC.h"
// The views DllField:00057C64 reads and writes (a Pokemon taken from the save data, its name window and the record
// the caller gets back). Member names are guesses; offsets are from the binary.
struct Unk_DllField_57C64_Party;          // only handed on
struct Unk_DllField_57C64_Actor;          // only handed on
struct Unk_DllField_57C64_Heap;           // made by the 0x278 import
struct Unk_DllField_57C64_Arc;            // made by the 0x200 import
struct Unk_DllField_57C64_Event;          // made by the 0x7E840 function
struct Unk_DllField_57C64_Args {
    u32 m_0;
    u32 m_species;                        // +0x4 (the low halfword is used)
    s32 m_mode;                           // +0x8 (0xfe: copy, 0xff: nothing)
    Unk_DllField_57C64_Party* m_party;    // +0xc
};
struct Unk_DllField_57C64_Block {         // part of the save data at +0x129a0
    u8 m_0[0x13648 - 0x129a0];
};
struct Unk_DllField_57C64_Work {          // part of the save data at +0x13648
    u8 m_0[0x2f798 - 0x13648];
};
struct Unk_DllField_57C64_Save {
    u8 m_0[0x129a0];
    Unk_DllField_57C64_Block m_129a0;
    Unk_DllField_57C64_Work m_13648;
    Unk_00458FB0 m_2f798;
};
struct Unk_DllField_57C64_Inner {
    Unk_DllField_57C64_Save* m_save;
    u8 m_4[0x10];
    Unk_DllField_57C64_Actor* m_14;
};
struct Unk_DllField_57C64_Root {
    u8 m_0[0x18];
    u32 m_18;
    Unk_DllField_57C64_Inner* m_1c;
};
struct Unk_DllField_57C64_Result {
    u8 m_0;
    Unk_main_vtable_005DE8D4* m_4;
    Unk_main_vtable_005DE89C* m_8;
    Unk_DllField_57C64_Block* m_c;
    Unk_main_vtable_005DE3BC* m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
};
#endif
