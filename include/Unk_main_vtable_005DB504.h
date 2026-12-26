// RTTI: nw::gfx::AmbientLight, the 0x17c byte scene node made by 0x002EBFE4 (with a parent) and its resource.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB504_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB504_H

#include "types.h"
#include "main/Unk_Obj17C.h"

// the block as the resource of an ambient light, 0 when it is another kind
inline Unk_Ref<Unk_Block0D0> Unk_AsResAmbientLight(Unk_Block0D0 *block) {
    if (block != 0 && (block->m_0 & 0x40000422) == 0x40000422) {
        return Unk_Ref<Unk_Block0D0>(block);
    }
    return Unk_Ref<Unk_Block0D0>(0);
}

extern "C" const nw::ut::RuntimeTypeInfo data_0062AFC8;
class Unk_main_vtable_005DB504 : public Unk_Obj17CLight {
public:
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062AFC8; }
    Unk_main_vtable_005DB504(Unk_Heap *heap, Unk_Block0D0 *res, u32 arg)
        : Unk_Obj17CLight(heap, res, arg), m_174(0, 0) {}
    virtual u32 CloneSource(Unk_Heap *heap);
    Unk_HeapPtr<Unk_Block0D0> m_174;  // the resource, when the light owns it
};

#endif
