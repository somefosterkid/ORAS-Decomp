#ifndef INCLUDE_MAIN_UNK_VERTEXLIGHT_002EB558_H
#define INCLUDE_MAIN_UNK_VERTEXLIGHT_002EB558_H
#include "types.h"
#include "main/Unk_Heap.h"
#include "main/Unk_Obj17C.h"
#include <new>

struct Unk_Float3_002EB558 {
    f32 x, y, z;
};

struct Unk_ResVertexLight_002EB558 : Unk_Block0D0 {
    u8 m_d0[0xc];
    Unk_Float3_002EB558 m_dc;
};

#endif
