#ifndef INCLUDE_MAIN_UPSTREAM_SUB_001E92E4_H
#define INCLUDE_MAIN_UPSTREAM_SUB_001E92E4_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_001E92E4.cpp: the declarations of that file; names are guesses
#include "types.h"

// Does a step for the members of a team, when the owner's record allows it. All names are guesses.

struct Unk_Record1E92E4;
struct Unk_Member;
struct Unk_Team;

u8 sub_004D3620(const Unk_Team* team);  // the count at +0x18 (the linker wrote its load over the call)
Unk_Member* sub_003B63DC(Unk_Team* team, u32 index);
bool sub_004D3024(Unk_Member* member, u32 a1);
void sub_003B51C0(Unk_Member* member);
bool sub_001E87F8(Unk_Record1E92E4* record, u32 a1);
void sub_0014EA9C(u32 a0, u32 a1, u32 a2);  // empty (the linker removed the call)

struct Unk_Owner1E92E4 {
    u8 pad_0[8];
    Unk_Record1E92E4* m_record;
};

#endif
