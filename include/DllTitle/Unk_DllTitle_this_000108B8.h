// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTITLE_THIS_000108B8_H
#define INCLUDE_UNK_DLLTITLE_THIS_000108B8_H

#include "types.h"

// module DllTitle; 8 functions pass this pointer to each other unchanged (8 unmatched), no vtable/ctor seed:
//   000108B8 00010964 000109FC 00019170 000197EC 000198B0 00019A7C 0001ADE8
class Unk_DllTitle_this_000108B8 {
public:
    union {
        struct {
            u32 m_0;  // 3 fn
            u32 m_4;  // 3 fn
        };
        u64 m_total;  // +0x0 running position
    };
    union {
        struct {
            u32 m_8;  // 3 fn
            u32 m_C;  // 3 fn
        };
        u64 m_perStep;  // +0x8 added per step of m_1480
    };
    u32 m_10;  // 1 fn
    u32 m_14;  // 1 fn
    u8 unk_18[0x1418];
    void *m_1430;  // 6 fn
    u8 unk_1434[0x14];
    u32 m_1448;  // 1 fn
    u8 unk_144C[0x28];
    void *m_1474;  // 1 fn
    void *m_1478;  // 1 fn
    u32 m_147C;  // 2 fn
    u32 m_1480;  // 3 fn
    u32 m_1484;  // 3 fn
    u32 m_1488;  // 1 fn
    u8 unk_148C[0x1];
    u8 m_148D;  // 1 fn
    u8 unk_148E[0x1];
    u8 m_148F;  // 2 fn
    u8 m_1490;  // 1 fn
    u8 m_1491;  // 2 fn
};

// 32-bit layout: at least 0x1492 bytes (highest member seen); allocation size unknown
#endif
