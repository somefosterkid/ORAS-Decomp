//! 0x004C88EC sub_main_004C88EC
//! 0x004C8914 sub_main_004C8914
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/sub_main_004CF43C.h"

// sub_main_004CF43C is not matched yet; its body is here because the callers are compiled with it in view.
// Its tables: trailing-zero run and leading-zero run of a byte
extern u8 data_005A439C[];
extern u8 data_005A449C[];

extern "C" s32 sub_main_004CF43C(Unk_main_ClearBits *map, u32 first, s32 count) {
    u32 size = map->m_0;
    if (first + count >= size) {
        count = size - first;
    }
    if (count == 0) {
        return 0;
    }
    u32 end = first + count;
    s32 tail = end & 7;
    s32 head = 8 - (first & 7);
    u32 index = first >> 3;
    u32 last = (tail == 0 ? 1 : 0) + ((end - 1) >> 3);
    s32 skip = 0;
    if (index == last) {
        tail = 0;
        skip = 8 - (end & 7);
    }
    s32 best = 0;
    s32 run = 0;
    for (s32 i = 0; i < head - skip; i++) {
        if (map->m_C[index] & (1 << (head - i - 1))) {
            run = 0;
        } else {
            run++;
            if (best < run) {
                best = run;
            }
        }
    }
    index++;
    s32 whole = last - index + 1;
    for (s32 n = 1; n < whole; n++) {
        u8 bits = map->m_C[index];
        if (data_005A439C[bits] == 8) {
            run += 8;
            if (best < run) {
                best = run;
            }
        } else {
            u32 lead = data_005A449C[bits];
            if (best < (s32)(run + (lead <= 8 ? lead : 8))) {
                best = run + (lead <= 8 ? lead : 8);
            }
            run = 0;
            for (s32 i = 0; i < (s32)(8 - lead); i++) {
                if ((0x80U >> (lead + i)) & bits) {
                    run = 0;
                } else {
                    run++;
                    if (best < run) {
                        best = run;
                    }
                }
            }
        }
        index++;
    }
    for (s32 i = 0; i < tail; i++) {
        if (map->m_C[index] & (0x80U >> i)) {
            run = 0;
        } else {
            run++;
            if (best < run) {
                best = run;
            }
        }
    }
    return best;
}

extern "C" s32 sub_main_004C88EC(void)
{
    return sub_main_004CF43C(&data_006173F0.m_d0->m_20, data_006173F0.m_d0->m_8, data_006173F0.m_d0->m_C) << 9;
}

extern "C" s32 sub_main_004C8914(void)
{
    return sub_main_004CF43C(&data_006173F0.m_d0->m_34, data_006173F0.m_d0->m_10, data_006173F0.m_d0->m_14) << 9;
}
