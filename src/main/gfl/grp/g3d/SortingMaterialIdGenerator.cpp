//@flags: fpreg
// gfl::grp::g3d::SortingMaterialIdGenerator (RTTI): its builder and destructors. The arrays' destructor stands in the
// header; the builder's temporaries make armcc keep it out of line, so its weak copy (0x00540CB8) comes from this file
#include "Unk_main_vtable_005DDCE4.h"

//! 0x00384C7C _ZN24Unk_main_vtable_005DDCE4D0Ev
//! 0x00384C9C _ZN24Unk_main_vtable_005DDCE4D1Ev
//! 0x00540CB8 _ZN2nw2ut14AllocMoveArrayI18SortingMaterialKeyED1Ev
extern u8 data_006174C4[];
//! 0x004CA904 _ZN24Unk_main_vtable_005DDCE43vf2Ev
void *Unk_main_vtable_005DDCE4::vf2() { return data_006174C4; }

// SortingMaterialIdGenerator::Builder::Create (0x003841B0), does not match yet: the arrays are made first, then moved
// into the new generator
extern "C" Unk_main_vtable_005DDCE4 *sub_main_003841B0(SortingMaterialIdGeneratorBuilder *builder,
                                                        nw::os::IAllocator *allocator) {
    nw::os::IAllocator *allocator_s = allocator;
    nw::os::IAllocator * allocator_in = allocator;
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DDCE4), 4);
    SortingMaterialKeyArray keys;
    SortingMaterialKeyArray sorted;
    if (builder->m_IsFixedSizeMemory) {
        keys = SortingMaterialKeyArray(builder->m_MaxMaterials, allocator_in);
        SortingMaterialIdGeneratorBuilder * builder_in_2 = builder;
        sorted = SortingMaterialKeyArray(builder_in_2->m_MaxMaterials, allocator_s);
    } else {
        keys = SortingMaterialKeyArray(allocator_s);
        sorted = SortingMaterialKeyArray(allocator_s);
    }
    void * memory_in_2 = memory;
    void * memory_in = memory_in_2;
    return new (memory_in) Unk_main_vtable_005DDCE4(allocator_s, keys, sorted);
}
