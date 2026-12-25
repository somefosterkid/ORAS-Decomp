//! 0x001F109C sub_main_001F109C
#include "types.h"
#include "main/Unk_main_001F109C.h"
#include "main/sub_main_003016E0.h"

extern "C" u8 data_006344B4[];

extern "C" s32 sub_main_001F109C(s32 value, u8 *heap, u32 size) {
    if (!((heap != 0) && (size != 0))) {
        return 0;
    }
    data_005F66A0.m_heap = heap;
    data_005F66A0.m_heapSize = size;
    data_005F66A0.m_heapUsed = 0;
    data_005F66A0.m_blockCount = 0;
    sub_main_003016E0(data_006344B4, 0x3000);
    return 1;
}
