#ifndef INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_00001148_H
#define INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_00001148_H

// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_00001148.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_Archive;
struct Unk_Effect;

struct Unk_DllPuzzle_FileData {
    u32 unk_0[9];
};

struct Unk_DllPuzzle_PuzzleContext {
    void* m_heap;
    void* m_fileHeap;
    void* m_allocator;
    void* m_drawHeap;
    u32 unk_10;
    Unk_Archive* m_archive;
};

struct Unk_DllPuzzle_EffectKind { u32 unk_0[3]; };
struct Unk_EffectFlags {
    u32 m_count;
    u32 unk_0[3];
    u32 unk_10[5];
    Unk_EffectFlags() {
        for (s32 i = 0; i < 3; i++) {
            unk_0[i] = 0x2010000;
        }
        m_count = 2;
    }
};

struct Unk_DllPuzzle_PuzzleEffect {
    void* m_vtable;
    Unk_DllPuzzle_PuzzleContext* m_context;
    u8 m_visible;
    void* m_scene;
    void* m_resource;
    void* m_data;
    u32 m_size;
    u32 m_file;
    u8 m_created;
    Unk_Effect* m_effect;
    u8 m_kind;
};

#endif
