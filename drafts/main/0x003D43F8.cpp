//! 0x003D43F8 sub_main_003D43F8
#include "types.h"
#include "main/Unk_main_ScanTables3E829C.h"
extern "C" s32 sub_00126174(...);
static __forceinline s32 Index(s32 n) {
    if (n > 0 && (u32)n <= 0x4E) {
        return n - 1;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
extern "C" u16 sub_main_003D43F8(s32 id) {
    return data_005862E4[Index(id)].m_08;
}
