#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0046ED3C_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0046ED3C_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0046ED3C.cpp: the declarations of that file; names are guesses
#include "types.h"

// Puts the members of one species (0x287) in form 1 back to form 0, but for those that know a move (0x224).
// All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Member;
struct Unk_Team;

u8 sub_004D3620(const Unk_Team* team);  // the count at +0x18 (the linker wrote its load over the call)
Unk_Member* sub_003B63DC(Unk_Team* team, u32 index);
bool sub_004D3024(Unk_Member* member, u32 a1);
u32 sub_00153310(Unk_Member* member);  // the species
u32 sub_001532D8(Unk_Member* member);  // the form
bool sub_004D347C(Unk_Member* member, u32 move);
void sub_003B4458(Unk_Member* member, u32 form);

struct Unk_Owner46ED3C {
    u8 pad_0[0x14];
    Unk_Team* m_team;
};

#endif
