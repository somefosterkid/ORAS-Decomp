//! 0x002EDCD8 sub_main_002EDCD8
#include "types.h"
#include "proto/sub_main_004B2EB4.h"

// creates the builder's own node (without its children) from the two allocators
extern "C" void sub_main_002EDCD8(nw::gfx::SceneBuilder *builder, nw::os::IAllocator *allocator, nw::os::IAllocator *deviceAllocator) {
    sub_main_004B2EB4(builder, 0, 0, 0, builder->m_Resource, allocator, deviceAllocator, false, false);
}
