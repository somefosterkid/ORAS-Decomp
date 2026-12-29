// from lovinitvernon/oras-decomp (CC0), src/DllPssFavorite/unsorted/f_DllPssFavorite_00001F08.cpp
// file: src/main/unsorted/_ZN25t_DllPssFavorite_0000339CC1EPv__DllPssFavorite_0x00001F08.cpp
// All class, struct and member names are guesses.
#include "types.h"
#include "DllPssFavorite/upstream/f_DllPssFavorite_00001F08_classes.h"

//! DllPssFavorite:0x00001F08 _ZN25t_DllPssFavorite_0000339CC1EPv
extern "C" void* f_DllPssFavorite_00000328(u32 id);
extern "C" void* f_DllPssFavorite_00000418(void* parent, u32 id, u32 size, u32 a3, u32 a4);
t_DllPssFavorite_0000339C::t_DllPssFavorite_0000339C(void* param) : m_param(param) {
    m_heap = f_DllPssFavorite_00000418(f_DllPssFavorite_00000328(0xed), 0x9b, 0x800, 0, 0);
    m_work = new (m_heap) t_DllPssFavorite_000032F8(param);
}

