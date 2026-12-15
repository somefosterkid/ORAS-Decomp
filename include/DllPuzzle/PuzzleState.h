#ifndef PUZZLE_STATE_H
#define PUZZLE_STATE_H

#include "types.h"

// The puzzle screen (DllPuzzle vtable 0xF530, 9 slots, the last from code.bin). Names are guesses; the
// offsets are the game's (init slot B018 builds the members in order, each allocated from the +0x24 heap).
struct PuzzleOwner;      // +0x40: the host the screen runs in (+0x14 a handle, +0x1FC/+0x1FE flags)
struct PuzzleCore;       // +0xC0: main game object (0x44 bytes), most helpers take it
struct PuzzleHeapPair {  // +0x34: 0x18-byte record naming the two heaps and their allocators
    u8 m_pad00[4];
    u32 m_heapA;
    u32 m_heapB;
    void* m_allocA;
    void* m_allocB;
    u8 m_pad14[4];
};

struct PuzzleState {
    u8 m_pad00[0x20];   // vptr + base members
    u8 m_unk20;         // 1 once the init slot has run
    u8 m_state21;       // update state machine (9 = finished)
    u8 m_pad22[2];
    u32 m_unk24;        // +0x24 heap handle A (id 0x8B)
    u32 m_heap28;       // +0x28 heap handle B (id 0x8C)
    void* m_alloc2c;    // +0x2C allocator on heap A (0xC bytes)
    void* m_alloc30;    // +0x30 allocator for heap B
    PuzzleHeapPair* m_heaps34;
    void* m_obj38;      // +0x38 0x2C-byte object on both heaps
    void* m_unk3c;
    PuzzleOwner* m_owner;
    u8 m_pad44[0x50 - 0x44];   // +0x44: block passed to the core's constructor
    s32 m_unk50;        // running total, adds a part's +0x5C
    u8 m_pad54[0x5C - 0x54];
    s32 m_unk5c;
    u8 m_pad60[0xA9 - 0x60];
    u8 m_unkA9;
    u8 m_unkAA;
    u8 m_padAB[0xB0 - 0xAB];
    u32 m_unkB0;        // low byte is passed to the +0xCC part's constructor
    u8 m_padB4[0xB9 - 0xB4];
    u8 m_unkB9;
    u8 m_padBA[0xC0 - 0xBA];
    PuzzleCore* m_core;
    void* m_unkC4;      // +0xC4 result table (read by 8CD0)
    void* m_unkC8;      // +0xC8 0x30-byte state object, its +4 byte is the sub-state
    void* m_partCC;     // +0xCC 0xD8-byte part
    void* m_partD0;     // +0xD0 object built by 4834
    void* m_partD4;     // +0xD4 0x20-byte object built by 1754
    void* m_partD8;     // +0xD8 0x50-byte object built by 838C
    void* m_partDC;     // +0xDC 100-byte object built by 304C
};

#endif
