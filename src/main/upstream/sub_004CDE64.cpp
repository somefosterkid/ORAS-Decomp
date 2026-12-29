// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004CDE64.cpp
// file: src/main/unsorted/sub_004CDE64__0x004CDE64.cpp
#include "main/upstream/sub_004CDE64_classes.h"

//! 0x004CDE64 sub_004CDE64
extern "C" void sub_004CDE64(const GroupOwner_sub_004CDE64* me, u32 group, u32 part, PartValue* out) {
    const Group_sub_004CDE64* at = &me->m_table[group];  // needed for the match
    const Inner_sub_004CDE64* inner = &at->m_inner;  // needed for the match
    const PartValue* value = inner->Get(part);
    PartValue copy = *value;
    *out = copy;
}
