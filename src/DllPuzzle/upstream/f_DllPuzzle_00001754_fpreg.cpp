//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_00001754.cpp
#include "DllPuzzle/upstream/f_DllPuzzle_00001754.h"
#include "DllPuzzle/upstream/f_DllPuzzle_00001754_classes.h"

//! DllPuzzle:0x00001754 _ZN3app6puzzle24ContingencyObjectManagerC1EP17Unk_PuzzleContext
extern "C" void* f_DllPuzzle_00000288(u32 size, void* heap);
inline void* operator new(__typeof__(sizeof(0)) size, void* heap, u32) { return f_DllPuzzle_00000288(size, heap); }

namespace app {
namespace puzzle {
inline void ContingencyObjectManager::Fill(void* heap) {
    m_particle = new (heap, 0) ParticleObject(m_context);
    for (u8 i = 0; i < 2; i++) {
        PokemonObject* pokemon = new (heap, 0) PokemonObject(m_context);
        m_pokemon[i] = pokemon;
    }
}

ContingencyObjectManager::ContingencyObjectManager(Unk_PuzzleContext* context)
    : m_context(context), m_scene(context->m_scene), unk_1C(0) {
    Fill(context->m_heap);
}

}
}
