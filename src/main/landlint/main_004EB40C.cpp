//! 0x004EB40C sub_main_004EB40C
#include "types.h"
#include "main/Unk_main_struct_00402734_A1.h"
#include "main/sub_main_004EB40C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Unk_KeyForward_00580400.h"
#include "main/Unk_main_0049A658.h"


static inline bool TestBit(const u8 *bits, u32 i) {
    return (bits[i >> 3] & (1 << (i & 7))) != 0; }
extern "C" s32 sub_main_004EB40C(Unk_main_struct_00402734_A1 *arg0, u32 arg1, s32) {
    u32 arg1_s = arg1;
    if (arg0->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    if ((arg1 == 0) || (arg1 > 0x2D1U)) {
        sub_00126174(0, 0, 0);
        return 0;
    }
 return TestBit(&arg0->m_c, (u16)(arg1_s - 1));
}
