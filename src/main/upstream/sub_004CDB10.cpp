// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004CDB10.cpp
#include "main/upstream/sub_004CDB10.h"

//! 0x004CDB10 sub_004CDB10
extern "C" void sub_004CDB10(const GroupOwner* me, u32 group, u32 part, PartValue* out) {
    const Group* at = &me->m_table[group];  // needed for the match
    const Inner* inner = &at->m_inner;  // needed for the match
    const PartValue* value = inner->Get(part);
    PartValue copy = *value;
    *out = copy;
}
