#ifndef INCLUDE_MAIN_UNK_FRAGMENTLIGHT_002F1590_H
#define INCLUDE_MAIN_UNK_FRAGMENTLIGHT_002F1590_H

#include "main/Unk_002EB558_2.h"

// resource of a fragment light: only the offsets are the game's
struct Unk_ResFragmentLight_002F1590 : Unk_Block0D0 {
    u8 m_d0[0x3c];
    Unk_Float3_002EB558 m_10c;
};

// the block as the resource of a fragment light, 0 when it is another kind
inline Unk_Ref<Unk_ResFragmentLight_002F1590> Unk_AsResFragmentLight(Unk_Block0D0 *block) {
    if (block != 0 && (block->m_0 & 0x400000a2) == 0x400000a2) {
        return Unk_Ref<Unk_ResFragmentLight_002F1590>(static_cast<Unk_ResFragmentLight_002F1590 *>(block));
    }
    return Unk_Ref<Unk_ResFragmentLight_002F1590>(0);
}
extern "C" void sub_main_002F148C(Unk_Heap *heap, Unk_ResFragmentLight_002F1590 *res);
inline void Unk_DestroyBlock(Unk_ResFragmentLight_002F1590 *res, Unk_Heap *heap) {
    sub_main_002F148C(heap, res);
}
// the 0x188 byte scene node made by 0x002F1590 (nw::gfx::FragmentLight by its vtable)
extern "C" const nw::ut::RuntimeTypeInfo data_0062B06C;
class Unk_main_vtable_005DB5C8 : public Unk_Obj17CLight {
public:
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B06C; }
    Unk_HeapPtr<Unk_ResFragmentLight_002F1590> m_174;  // the resource, when the light owns it
    Unk_Float3_002EB558 m_17c;
    Unk_main_vtable_005DB5C8(Unk_Heap *heap, Unk_ResFragmentLight_002F1590 *res, u32 arg)
        : Unk_Obj17CLight(heap, res, arg), m_174(0, 0) {
        m_17c = res->m_10c;
    }
    Unk_main_vtable_005DB5C8(Unk_Heap *heap, Unk_HeapPtr<Unk_ResFragmentLight_002F1590> res, u32 arg)
        : Unk_Obj17CLight(heap, res.Get(), arg), m_174(res) {
        m_17c = Resource()->m_10c;
    }
    Unk_ResFragmentLight_002F1590 *Resource() const { return static_cast<Unk_ResFragmentLight_002F1590 *>(m_src); }
    virtual u32 CloneSource(Unk_Heap *heap);
};
#endif
