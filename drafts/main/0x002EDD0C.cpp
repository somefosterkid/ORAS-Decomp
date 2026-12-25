//! 0x002EDD0C sub_main_002EDD0C
//@flags: fpreg
#include "types.h"
// typed rebuild from the game listing: the scene context builder. Fifteen growable lists on the allocator,
// each replaced by a fixed-capacity one when the description asks for fixed memory, then all moved into the new
// object (the constructor takes them by value).
#include "Unk_main_vtable_005DB550.h"

typedef Unk_main_vtable_005DB550 SceneContext;

static __forceinline void * Step1(nw::os::IAllocator *allocator) {
    void *memory = allocator->Alloc(sizeof(SceneContext), 4);
    return memory;
}
static __forceinline void * Step2(nw::os::IAllocator *allocator) {
    void *memory = Step1(allocator);
    return memory;
}
extern "C" SceneContext *sub_main_002EDD0C(SceneContext::Description *desc, nw::os::IAllocator *allocator) {
    SceneContext::Description * desc_self = desc;
    nw::os::IAllocator * allocator_self = allocator;
    SceneContext::List04 list04(allocator_self);
    SceneContext::List08 list08(allocator_self);
    SceneContext::List0C list0C(allocator_self);
    SceneContext::List10 list10(allocator_self);
    SceneContext::List18 list18(allocator_self);
    SceneContext::List1C list1C(allocator_self);
    SceneContext::List20 list20(allocator_self);
    SceneContext::List24 list24(allocator_self);
    SceneContext::List28 list28(allocator_self);
    SceneContext::List14 list14(allocator_self);
    SceneContext::List2C list2C(allocator_self);
    SceneContext::List30 list30(allocator_self);
    SceneContext::List34 list34(allocator_self);
    SceneContext::List38 list38(allocator_self);
    SceneContext::List3C list3C(allocator_self);
    if (desc->m_IsFixedSizeMemory) {
        list04 = SceneContext::List04(desc->m_Max04, allocator);
        list08 = SceneContext::List08(desc->m_Max08, allocator);
        list0C = SceneContext::List0C(desc->m_Max0C, allocator);
        list10 = SceneContext::List10(desc->m_Max10, allocator);
        list18 = SceneContext::List18(desc->m_Max18, allocator);
        list1C = SceneContext::List1C(desc->m_Max1C, allocator);
        list20 = SceneContext::List20(desc_self->m_Max20, allocator);
        list24 = SceneContext::List24(desc->m_Max24, allocator);
        list28 = SceneContext::List28(desc->m_Max28, allocator);
        list14 = SceneContext::List14(desc->m_Max14, allocator);
        list2C = SceneContext::List2C(desc->m_Max2C, allocator);
        list30 = SceneContext::List30(desc->m_Max30, allocator);
        list34 = SceneContext::List34(desc->m_Max34, allocator);
        list38 = SceneContext::List38(desc->m_Max38, allocator);
        list3C = SceneContext::List3C(desc->m_Max3C, allocator);
    }
    void *memory = Step2(allocator_self);
    return new (memory) SceneContext(allocator_self, list04, list08, list0C, list10, list14, list2C, list18, list1C, list20, list24, list28, list30, list34, list38, list3C);
}
