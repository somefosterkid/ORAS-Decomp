// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004CF28C.cpp
#include "types.h"
#include "main/upstream/sub_004CF28C.h"

u32 sub_004B2A80(Unk_Keyboard4CF28C* input);
const u16* sub_0014EA9C(Unk_Keyboard4CF28C* input);  // returns its argument (the linker removed the call)
void sub_001003CC(u16* to, const u16* from);
//! 0x004CF28C sub_004CF28C
u32 sub_004CF28C(Unk_Owner4CF28C* owner, u16* text) {
    Unk_Keyboard4CF28C* input = &owner->m_input;  // needed for the match
    u32 result = 2;
    if (input->GetPending() == 0) {
        bool isTaken = sub_004B2A80(input) != 0;
        result = isTaken ? 0 : 1;
        if (isTaken) {
            sub_001003CC(text, sub_0014EA9C(&owner->m_input));
        }
    }
    return result;
}
