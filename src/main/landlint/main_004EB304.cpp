//! 0x004EB304 sub_main_004EB304
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_main_struct_00402734_A1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" u32 sub_main_004EB304(Unk_main_struct_00402734_A1 *arg0) {
    if (arg0->m_4 != 0x2F120F17) {
        sub_main_0011F074(0, 0, 0);
    }
    return (u32) (arg0->m_8 << 0x1A) >> 0x1D;
}
