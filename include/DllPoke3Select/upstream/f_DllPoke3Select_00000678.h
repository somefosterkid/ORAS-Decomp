#ifndef INCLUDE_DLLPOKE3SELECT_UPSTREAM_F_DLLPOKE3SELECT_00000678_H
#define INCLUDE_DLLPOKE3SELECT_UPSTREAM_F_DLLPOKE3SELECT_00000678_H

// from lovinitvernon/oras-decomp (CC0), src/DllPoke3Select/unsorted/f_DllPoke3Select_00000678.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app11poke3select17G3dResourceLoaderD1Ev__DllPoke3Select_0x00000678.cpp
#include "types.h"

// The loader of the models of the choice of the first pokemon. Field names are guesses.

extern "C" {
void f_DllPoke3Select_0000018C(void* allocation);
void f_DllPoke3Select_00000194(void* memory);
void f_DllPoke3Select_0000019C(void* files, u32 id);
}

class Unk_DllPoke3Select_Resource {
public:
    virtual ~Unk_DllPoke3Select_Resource();
};

struct Unk_DllPoke3Select_ResourceRow {
    Unk_DllPoke3Select_Resource* m_model;
    Unk_DllPoke3Select_Resource* m_resource;
    void* m_buffer;
    u8 pad_C[0xc];
};

namespace app {
namespace poke3select {

class G3dResourceLoader {
public:
    virtual ~G3dResourceLoader();

    u32 unk_4;
    void* m_files;
    Unk_DllPoke3Select_ResourceRow* m_rows;
    u32 m_count;
    u32 unk_14;
    u32 m_ids[8];
    u32 m_idCount;
};


#endif
