//@flags: fpreg
//! 0x00311954 sub_main_00311954
#include "types.h"
#include "nw_gfx_Model_g6t888.h"

using namespace nw::gfx;

extern "C" ResSceneObjectData *sub_main_0030E5B4(nw::os::IAllocator *allocator, ResSceneObjectData *table);

static inline ResSceneObject ToObject(s32 *field) {
    ResSceneObject object;
    if (*field != 0) {
        object.m_Data = reinterpret_cast<ResSceneObjectData *>(reinterpret_cast<u8 *>(field) + *field);
    } else {
        object.m_Data = 0;
    }
    return object;
}
static inline ResSceneObjectData *Target(ResReferenceLookupTableData *reference) {
    return ToObject(&reference->m_TargetLookupTable.m_Offset).m_Data;
}

static inline void Destroy(nw::os::IAllocator *allocator, ResReferenceLookupTableData *reference) {
    if (Target(reference) != 0) {
        allocator->Free(Target(reference));
    }
    allocator->Free(reference);
}

static __forceinline bool Ask1(ResReferenceLookupTableData *memory) {
    if (memory == 0) {
        return true;
    }
    return false;
}

// copy a lookup table reference together with its table
extern "C" ResReferenceLookupTableData *sub_main_00311954(ResReferenceLookupTableData *source, nw::os::IAllocator *allocator) {
    ResReferenceLookupTableData *copy;
    ResReferenceLookupTableData *memory = static_cast<ResReferenceLookupTableData *>(allocator->Alloc(sizeof(ResReferenceLookupTableData), 4));
    if (!Ask1(memory)) {
        copy = memory;
    } else {
        return 0;
    }
    *copy = *source;
    ResSceneObjectData *table = Target(source);
    if (table != 0) {
        ResSceneObjectData *tableCopy = sub_main_0030E5B4(allocator, table);
        if (tableCopy == 0) {
            Destroy(allocator, copy);
            return 0;
        }
        copy->m_TargetLookupTable.SetNonNull(tableCopy);
    }
    return copy;
}
