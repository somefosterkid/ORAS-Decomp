#ifndef MAIN_UNK_002EB558_2_H
#define MAIN_UNK_002EB558_2_H
#include "types.h"
#include "main/Unk_Obj17C.h"
struct Unk_Heap;
struct Unk_Block0D0;
#include "main/Unk_VertexLight_002EB558.h"
struct Unk_ResVertexLight_002EB558;
// the block as the resource of a vertex light, 0 when it is another kind
inline Unk_Ref<Unk_ResVertexLight_002EB558> Unk_AsResVertexLight(Unk_Block0D0 *block) {
    if (block != 0 && (block->m_0 & 0x40000222) == 0x40000222) {
        return Unk_Ref<Unk_ResVertexLight_002EB558>(static_cast<Unk_ResVertexLight_002EB558 *>(block));
    }
    return Unk_Ref<Unk_ResVertexLight_002EB558>(0);
}
extern "C" const nw::ut::RuntimeTypeInfo data_0062B148;
class Unk_main_vtable_005DB4C8 : public Unk_Obj17CLight {
public:
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B148; }
    Unk_HeapPtr<Unk_ResVertexLight_002EB558> m_174;  // the resource, when the light owns it
    Unk_Float3_002EB558 m_17c;
    Unk_main_vtable_005DB4C8(Unk_Heap *heap, Unk_ResVertexLight_002EB558 *res, u32 arg)
        : Unk_Obj17CLight(heap, res, arg), m_174(0, 0) {
        m_17c = res->m_dc;
    }
    Unk_main_vtable_005DB4C8(Unk_Heap *heap, Unk_HeapPtr<Unk_ResVertexLight_002EB558> res, u32 arg)
        : Unk_Obj17CLight(heap, res.Get(), arg), m_174(res) {
        m_17c = Resource()->m_dc;
    }
    Unk_ResVertexLight_002EB558 *Resource() const { return static_cast<Unk_ResVertexLight_002EB558 *>(m_src); }
    virtual u32 CloneSource(Unk_Heap *heap);
};
#endif
