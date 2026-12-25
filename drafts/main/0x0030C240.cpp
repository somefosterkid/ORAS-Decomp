//@flags: fpreg
//! 0x0030C240 sub_main_0030C240
#include "types.h"
#include "nw_gfx_SceneNodeDtor.h"
#include "nw_gfx_Result.h"

using namespace nw::gfx;
static inline bool IsFailureCode(u32 code) { return static_cast<s32>(code & 0x80000000) < 0; }
extern "C" Result sub_main_002F740C(nw::gfx::SceneNode *node, nw::os::IAllocator *allocator);
extern "C" Result sub_main_0030C834(SceneNode005DBC04 *fog, nw::os::IAllocator *allocator);
extern "C" Result sub_main_0030C400(SceneNode005DBC04 *fog, nw::os::IAllocator *allocator);

static __forceinline void *AllocCleared(nw::os::IAllocator *a, const u8 value) {
    void *memory = a->Alloc(0x10, 4);
    u8 *cursor = static_cast<u8 *>(memory);
    u32 size = 0x10;
    do {
        *cursor++ = value;
    } while (--size != 0);
    return memory;
}
static __forceinline Result Call1(SceneNode005DBC04 * const &a0, nw::os::IAllocator * const &a1) { return sub_main_002F740C(a0, a1); }
static __forceinline Result Step1(SceneNode005DBC04 *fog, nw::os::IAllocator *allocator_c, Result &result) {
    if (IsFailureCode(result.m_Code)) {
        return result;
    }
    result |= sub_main_0030C834(fog, allocator_c);
    if (IsFailureCode(result.m_Code)) {
        return result;
    }
    result |= sub_main_0030C400(fog, allocator_c);
    return result;
}
extern "C" Result sub_main_0030C240(SceneNode005DBC04 *fog, nw::os::IAllocator *allocator) {
    nw::os::IAllocator *allocator_c = allocator;
    nw::os::IAllocator * allocator_c_self = allocator_c;
    Result result(0);
    result |= Call1(fog, allocator_c_self);
    if (IsFailureCode(result.m_Code)) {
        return result;
    }
    nw::os::IAllocator * allocator_in = allocator_c_self;
    void *memory = AllocCleared(allocator_in, 0);
    if (memory == 0) {
        result.SetFailure();
    } else {
        fog->m_Work150.Reset(memory, allocator_c_self);
    }
    return Step1(fog, allocator_c, result);
}
