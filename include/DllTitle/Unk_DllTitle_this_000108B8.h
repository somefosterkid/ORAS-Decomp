// from tools/g6/thisflow.py; the containers were typed by hand from DllTitle:0x00019A7C, do not re-run the tool
#ifndef INCLUDE_UNK_DLLTITLE_THIS_000108B8_H
#define INCLUDE_UNK_DLLTITLE_THIS_000108B8_H

#include "types.h"
#include "DllTitle/MoLiveReader.h"
#include "DllTitle/MoLiveStream.h"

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
    s64 m_position;  // +0x10 where the reader was when the packet was taken
    MoLive::StreamTable m_streamTable;  // +0x18
    union {
        MoLive::StreamMap m_streams;  // +0x141C the open streams by index
        struct {
            u8 unk_141C[0x14];
            void *m_1430;  // 6 fn
            u8 unk_1434[0x8];
        };
    };
    MoLive::StreamPtrVector m_143C;  // +0x143C
    union {
        MoLive::StreamTree m_chunks;  // +0x144C a stream by chunk id
        u8 unk_144C[0x28];
    };
    MoLive::Allocator *m_1474;  // 1 fn
    MoLive::Reader *m_reader;  // +0x1478
    u32 m_147C;  // the packet size, 0: not known yet
    u32 m_1480;  // 3 fn
    u32 m_1484;  // 3 fn
    union {
        u32 m_1488;  // the name the draft of 0x0001ADE8 uses; type it as m_message there
        void (*m_message)(const char *format, ...);  // +0x1488 the message function, may be null
    };
    u8 unk_148C[0x1];
    bool m_148D;  // the packets may be shorter than m_147C
    bool m_148E;  // the top bit of the time of the last sync header
    bool m_148F;  // a sync header was found
    bool m_1490;  // the data is only played from its start: no search for a sync header
    bool m_1491;  // 2 fn
    MoLive::StreamFactory m_1494;  // +0x1494
};

// 32-bit layout: at least 0x14C0 bytes (highest member seen); allocation size unknown
#endif
