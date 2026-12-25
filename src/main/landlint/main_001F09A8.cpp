//! 0x001F09A8 sub_main_001F09A8
#include "types.h"
#include "main/Unk_main_0050A5F8.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" u8 data_00631224[];

extern "C" s32 sub_main_001F09A8(s32 value, u8 *heap, u32 size) {
    sub_00126174(0, 0x04000068, size);
    if ((heap != 0) && (size != 0)) {
        data_005F63FC.m_heapUsed = 0;
        data_005F63FC.m_blockCount = 0;
        data_005F63FC.m_heap = heap;
        data_005F63FC.m_heapSize = size;
        sub_main_003016E0(data_00631224, 0x3000);
        return 1;
    }
    return 0;
}
