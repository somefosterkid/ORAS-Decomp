#ifndef INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_00001754_CLASSES_H
#define INCLUDE_DLLPUZZLE_UPSTREAM_F_DLLPUZZLE_00001754_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPuzzle_00001754.cpp; names are guesses
#include "DllPuzzle/upstream/f_DllPuzzle_00001754.h"

namespace app {
namespace puzzle {
struct ContingencyObject {
    Unk_PuzzleContext* m_context;
    u8 m_visible;
    void* m_scene;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 m_file;
    u8 m_created;
    ContingencyObject(Unk_PuzzleContext* context)
        : m_context(context), m_visible(0), m_scene(context->m_scene), unk_10(0), unk_14(0), m_created(0) {}
    virtual ~ContingencyObject();
};

struct ParticleObject : ContingencyObject {
    u32 m_effect;
    u8 m_kind;
    ParticleObject(Unk_PuzzleContext* context) : ContingencyObject(context), m_effect(0) { m_file = 0xFFFF; m_kind = 7; }
    virtual ~ParticleObject();
};

struct PokemonObject : ContingencyObject {
    u32 m_model;
    u8 m_kind;
    PokemonObject(Unk_PuzzleContext* const& context) : ContingencyObject(context), m_model(0) { m_file = 0xFFFF; m_kind = 4; }
    virtual ~PokemonObject();
};

struct ContingencyObjectManager {
    Unk_PuzzleContext* m_context;
    void* m_scene;
    ParticleObject* m_particle;
    PokemonObject* m_pokemon[2];
    u32 unk_18;
    u32 unk_1C;
    ContingencyObjectManager(Unk_PuzzleContext* context);
    void Fill(void* heap);
    virtual ~ContingencyObjectManager();
};

}
}

#endif
