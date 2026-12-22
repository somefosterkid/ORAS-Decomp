//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00415A94.cpp
#include "types.h"
#include "main/upstream/sub_00415A94.h"

extern void sub_0041784C(Unk_Rule415A94*, u32);
extern void sub_004177B4(Unk_Rule415A94*, u32);
extern void sub_00417880(Unk_Rule415A94*, u32);
extern void sub_00417864(Unk_Rule415A94*, u32);
extern u32 sub_004E6268(const Unk_Param415A94*, u32);
extern u32 sub_004E627C(const Unk_Param415A94*, u32);
extern void sub_0041793C(Unk_Rule415A94*, u32, u32);
extern void sub_0041749C(Unk_Rule415A94*, u32);

// copies a set of battle parameters to the rule
// set=fpreg: no floats here, but the whole function matches with it, and the same source
// differs with the default set (13 of 42 words). Decision 0010.

//! 0x00415A94 sub_00415A94
void sub_00415A94(Unk_Rule415A94* rule, const Unk_Param415A94* param) {
    rule->m_id = param->m_id;
    rule->m_24 = param->m_08;
    sub_0041784C(rule, param->m_0D);
    sub_004177B4(rule, param->m_20);
    sub_00417880(rule, param->m_0E);
    sub_00417864(rule, param->m_0C);
    for (s32 i = 0; i < 4; ++i) {
        u8 index = i;
        if (sub_004E6268(param, index)) {
            sub_0041793C(rule, index, sub_004E627C(param, index));
        } else {
            sub_0041749C(rule, index);
        }
    }
}
