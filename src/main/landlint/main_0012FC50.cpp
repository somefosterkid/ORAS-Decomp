//! 0x0012FC50 sub_main_0012FC50
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

// Offset table header: 16-bit kind, 16-bit entry count, then entry offsets.
#include "main/OffsetTable.h"

extern "C" s32 sub_main_0012FC50(OffsetTable **arg0, u32 arg1) {
    if ((*arg0) != 0 && (*arg0)->m_count > arg1) {
        return (*arg0)->m_offsets[(arg1 + 1)] - (*arg0)->m_offsets[arg1];
    }
    return 0;
}
