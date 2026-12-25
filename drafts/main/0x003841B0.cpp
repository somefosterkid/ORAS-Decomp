//@flags: fpreg
//! 0x003841B0 sub_main_003841B0
#include "types.h"
#include "Unk_main_vtable_005DDCE4.h"

// SortingMaterialIdGenerator::Builder::Create: the arrays are made first, then moved into the new generator
extern "C" Unk_main_vtable_005DDCE4 *sub_main_003841B0(SortingMaterialIdGeneratorBuilder *builder,
                                                        nw::os::IAllocator *allocator) {
    nw::os::IAllocator *allocator_s = allocator;
    nw::os::IAllocator * allocator_in = allocator;
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DDCE4), 4);
    SortingMaterialKeyArray keys;
    SortingMaterialKeyArray sorted;
    if (builder->m_IsFixedSizeMemory) {
        SortingMaterialIdGeneratorBuilder * builder_in = builder;
        keys = SortingMaterialKeyArray(builder_in->m_MaxMaterials, allocator_in);
        SortingMaterialIdGeneratorBuilder * builder_in_2 = builder;
        sorted = SortingMaterialKeyArray(builder_in_2->m_MaxMaterials, allocator_s);
    } else {
        nw::os::IAllocator * arg1_0 = allocator_s;
        keys = SortingMaterialKeyArray(arg1_0);
        sorted = SortingMaterialKeyArray(allocator_s);
    }
    void * memory_in_2 = memory;
    void * memory_in = memory_in_2;
    return new (memory_in) Unk_main_vtable_005DDCE4(allocator_s, keys, sorted);
}
