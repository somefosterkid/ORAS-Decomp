// The layout of the CRO-owning scene objects, apart from CroScene.h's prototypes: some factories call the CRO
// loader sub_main_0036F518 with the path again as a third argument.
#ifndef INCLUDE_CROSCENETYPES_H
#define INCLUDE_CROSCENETYPES_H

#include "types.h"
struct Unk_main_Heap;

struct CroSceneOwner {
    u8 m_00[4];
    Unk_main_Heap *m_heap;
};

struct CroScene {
    u8 m_00[0x10];
    u32 m_cro;
    u32* m_cros;
    u32 m_croCount;
    CroSceneOwner* m_owner;
    void AllocCros(void* heap, u32 count);
    u32& Cro(u32 i);
};

#endif
