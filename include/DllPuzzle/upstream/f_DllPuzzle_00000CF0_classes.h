#ifndef INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_00000CF0_CLASSES_H
#define INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_00000CF0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPuzzle_00000CF0.cpp; names are guesses
#include "types.h"

struct Unk_FileData { u32 unk_0[9]; };

struct Unk_Archive;
struct Unk_PuzzleContext_f_DllPuzzle_00000CF0 {
    void* m_heap;
    void* m_fileHeap;
    void* m_allocator;
    void* m_drawHeap;
    u32 unk_10;
    Unk_Archive* m_archive;
};

struct Unk_Position { f32 x, y, z; };

struct Unk_ModelNode { u8 pad_0[0x140]; u32 m_flags; };

struct Unk_PokeModel_f_DllPuzzle_00000CF0 {
    u8 pad_0[0x20];
    Unk_ModelNode* m_node;
    u8 pad_24[0x1AC];
    void* unk_1D0;
    u8 pad_1D4[8];
    void* unk_1DC;
    u8 pad_1E0[0x48];
    Unk_Position m_position;
    u8 pad_234[0x103];
    u8 unk_337;
    u8 pad_338[0xBD];
    u8 unk_3F5;
    void SetPosition(const Unk_Position& position) { m_position = position; }
};

struct Unk_PokemonObject {
    void* m_vtable;
    Unk_PuzzleContext_f_DllPuzzle_00000CF0* m_context;
    u8 m_visible;
    void* m_scene;
    void* m_resource;
    void* m_data;
    u32 m_size;
    u32 m_file;
    u8 m_step;
    Unk_PokeModel_f_DllPuzzle_00000CF0* m_model;
    u8 m_place;
};


#endif
