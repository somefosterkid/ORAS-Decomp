//! 0x002EBCD8 sub_main_002EBCD8
#include "types.h"
#include "nw/gfx_ResDummyNode_g6t1014.h"
extern "C" u32 sub_main_002FF220(const char *text);
extern "C" char *sub_main_00300CDC(char *to, const char *from, u32 count);
static inline void SetName(nw::os::IAllocator *allocator, const char *name, s32 *field, u32 limit) {
    u32 count = limit;
    char *copy = 0;
    if (name != 0) {
        u32 length = sub_main_002FF220(name);
        if (length < limit) {
            count = length;
        }
        s32 val = 1;
        copy = static_cast<char *>(allocator->Alloc(count + val, 4));
        sub_main_00300CDC(copy, name, count);
        copy[count] = 0;
    }
    if (copy == 0) {
        *field = 0;
    } else {
        nw::gfx::SetResOffset(field, copy);
    }
}
static inline void *AllocFilled(nw::os::IAllocator *allocator, u32 size, const u8 &value) {
    void *block = allocator->Alloc(size, 4);
    u8 *bytes = static_cast<u8 *>(block);
    do {
        *bytes++ = value;
    } while (--size != 0);
    return block;
}
static inline nw::gfx::ResDummyNode422Data *Mark(nw::gfx::ResDummyNode422Data *node) {
    node->m_Flags |= 1;
    return node;
}
extern "C" nw::gfx::ResDummyNode422Data *sub_main_002EBCD8(nw::os::IAllocator *allocator, const char *name) {
  nw::os::IAllocator * allocator_l = allocator;
    nw::gfx::ResDummyNode422Data *node = static_cast<nw::gfx::ResDummyNode422Data *>( AllocFilled(allocator_l, sizeof(nw::gfx::ResDummyNode422Data), 0));
    node->m_TypeInfo = 0x40000422;
    node->m_Signature = 0x4E465443;
    node->m_Revision = 0x07010000;
    node->m_10 = 0;
    s32 *nameField = &node->m_Name;
    node->m_14 = 0;
    nw::os::IAllocator *nameAllocator = allocator_l;
    SetName(nameAllocator, name, nameField, 256);
    node->m_20[0] = 0;
    node->m_20[1] = 0;
    node->m_20[2] = 0;
    node->m_20[3] = 0;
    node->m_Scale.x = 1.0f;
    node->m_Scale.y = 1.0f;
    node->m_Scale.z = 1.0f;
    node->m_Rotate.x = 0.0f;
    node->m_Rotate.y = 0.0f;
    node->m_Rotate.z = 0.0f;
    node->m_Translate.x = 0.0f;
    node->m_Translate.y = 0.0f;
    node->m_Translate.z = 0.0f;
    static const nw::gfx::Mtx34Init s_Identity(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    node->m_WorldMatrix = s_Identity;
    return Mark(node);
}