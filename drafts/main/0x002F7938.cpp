//! 0x002F7938 sub_main_002F7938
#include "types.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
#include "nw_gfx_SceneNode_g6t888.h"
using nw::os::MemorySizeCalculator;
using namespace nw::gfx;

// an array object of its own: the object, then a pointer per element when it has a fixed capacity
static __forceinline void AddPointerArray(MemorySizeCalculator *calc, const s32 &count) {
    if (count == 0) {
        calc->Add(0x14);
    } else {
        calc->Add(0x14).Add(sizeof(void *) * count);
    }
}
static __forceinline MemorySizeCalculator &AddBytes(MemorySizeCalculator *const &calc, const u32 &size) { return calc->Add(size); }
// the animation bindings of a node: the object, a pointer per group, then the animation objects of every group
static __forceinline void AddAnimBinding(MemorySizeCalculator *calc, s32 groups, s32 objects) {
    calc->Add(0x2c);
      AddBytes(calc, sizeof(void *) * groups);
      calc->Add(sizeof(void *) * objects);
}
static __forceinline void AddSceneNode(MemorySizeCalculator *calc, const ResSceneNodeData *const &res, SizeDescription description, s32 maxChildren, s32 maxCallbacks, s32 maxAnimObjects) {
    calc->Add(sizeof(void *) * maxCallbacks, 0x20);
    AddPointerArray(calc, maxChildren);
    if (description.m_WithParts && res != 0) {
        s32 groups = res->m_AnimGroupsCount;
        MemorySizeCalculator * calc_in = calc;
        if (groups != 0) {
            AddAnimBinding(calc_in, groups, groups * maxAnimObjects);
        }
    }
    AddPointerArray(calc, maxChildren);
}
static __forceinline void AddTransformNode(MemorySizeCalculator *calc, const ResSceneNodeData *res, const SizeArgs &args) {
    s32 partWords = args.m_PartWords;
    s32 headerWords = args.m_HeaderWords;
    SizeDescription description;
    description.m_00 = args.m_Desc.m_00;
    description.m_WithParts = args.m_Desc.m_WithParts;
    AddSceneNode(calc, res, description, args.m_Count, headerWords, partWords);
}

// the memory of a scene node with a transform (names are ours)
extern "C" void sub_main_002F7938(MemorySizeCalculator *calc, const ResSceneNodeData *res, SizeArgs args) {
    AddTransformNode(calc, res, args);
}
