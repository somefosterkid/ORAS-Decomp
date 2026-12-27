//@flags: fpreg
//! 0x003841B0 sub_main_003841B0
#include "types.h"
#include "Unk_main_vtable_005DDCE4.h"

// SortingMaterialIdGenerator::Builder::Create: the arrays are made first, then moved into the new generator
extern "C" Unk_main_vtable_005DDCE4 *sub_main_003841B0(SortingMaterialIdGeneratorBuilder *builder,
                                                        nw::os::IAllocator *allocator) {
    nw::os::IAllocator * h0 = allocator;
    nw::os::IAllocator *allocator_s = h0;
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DDCE4), 4);
    nw::os::IAllocator * allocator_in = allocator;
    SortingMaterialKeyArray keys;
    SortingMaterialKeyArray sorted;
    SortingMaterialIdGeneratorBuilder * h1 = builder;
    if (builder->m_IsFixedSizeMemory) {
        SortingMaterialIdGeneratorBuilder * builder_in = h1;
        keys = SortingMaterialKeyArray(builder_in->m_MaxMaterials, allocator_in);
        SortingMaterialIdGeneratorBuilder * builder_in_2 = builder;
        s32 h0_1 = builder_in_2->m_MaxMaterials;
        sorted = SortingMaterialKeyArray(h0_1, allocator_s);
    } else {
        nw::os::IAllocator * arg1_0 = allocator_s;
        keys = SortingMaterialKeyArray(arg1_0);
        sorted = SortingMaterialKeyArray(allocator_s);
    }
    void * memory_in_2 = memory;
    memory_in_2 = memory_in_2;
    return new (memory_in_2) Unk_main_vtable_005DDCE4(allocator_s, keys, sorted);
}
