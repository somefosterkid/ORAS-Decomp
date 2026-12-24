#ifndef MAIN_UNK_002EB558_2_H
#define MAIN_UNK_002EB558_2_H
#include "types.h"
#include "main/Unk_Obj17C.h"
struct Unk_Heap;
struct Unk_Block0D0;
#include "main/Unk_VertexLight_002EB558.h"
struct Unk_ResVertexLight_002EB558;
class Unk_Light_002EB558 : public Unk_Obj17CBase {
public:
    u32 m_148;
    u8 m_14c[0x24];
    Unk_Light_002EB558(Unk_Heap *heap, Unk_Block0D0 *src, u32 arg)
        : Unk_Obj17CBase(heap, src, arg), m_148(0) {}
    virtual u32 CloneSource(Unk_Heap *heap);
};
class Unk_VertexLight_002EB558 : public Unk_Light_002EB558 {
public:
    u32 m_170;
    u32 m_174;
    u32 m_178;
    Unk_Float3_002EB558 m_17c;
    Unk_VertexLight_002EB558(Unk_Heap *heap, Unk_ResVertexLight_002EB558 *res, u32 arg)
        : Unk_Light_002EB558(heap, res, arg), m_170(0), m_174(0), m_178(0) {
        m_17c = res->m_dc;
    }
    virtual u32 CloneSource(Unk_Heap *heap);
};
#endif
