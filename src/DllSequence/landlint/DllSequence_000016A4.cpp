//! DllSequence:0x000016A4 sub_DllSequence_000016A4
// fuzzy twin of DllSequence:0x00005538 sub_DllSequence_00005538 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017938.h"
#include "DllSequence/Unk_DllSequence_Slot18.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSequence_00000238(s32, int, s32);

static inline void ClearSlot(Unk_DllSequence_Slot18 *slots, s32 i) {
    slots[i].m_14 = 0; }
extern "C" void sub_DllSequence_000016A4(Unk_DllSequence_vtable_00017938 *arg0) {
    { ClearSlot(arg0->m_10, arg0->m_18);
    if (arg0->m_30 != 0) {
        sub_DllSequence_00000238(arg0->m_2c, 0, arg0->m_18);
    } }
}
