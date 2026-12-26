//! 0x002EB24C sub_main_002EB24C
// twin of 0x002EBCD8 sub_main_002EBCD8 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "nw/gfx_ResDummyNode_g6t1014.h"
extern "C" u32 sub_main_002FF220(const char *text);
extern "C" char *sub_main_00300CDC(char *to, const char *from, u32 count);
static inline void TwinHeld(const char * name, nw::os::IAllocator * nameAllocator, s32 * nameField, int kHeld)
{
    if (name != 0) {
        u32 length = sub_main_002FF220(name);
        u32 count = kHeld;
        if (length < kHeld) {
            count = length;
        }
        char *copy = static_cast<char *>(nameAllocator->Alloc(count + 1, 4));
        sub_main_00300CDC(copy, name, count);
        copy[count] = 0;
        nw::gfx::SetResOffset(nameField, copy);
    } else {
        nw::gfx::SetResOffset<char>(nameField, 0);
    }
}

static inline nw::gfx::ResDummyNode422Data * Part_sub_main_002EB24C(nw::gfx::ResDummyNode422Data *node) {
    node->m_Flags |= 1;
    return node;
}
extern "C" nw::gfx::ResDummyNode422Data *sub_main_002EB24C(nw::os::IAllocator *allocator, const char *name) {
    u32 left = sizeof(nw::gfx::ResDummyNode222Data);
    s8 a_11 = left;
    nw::gfx::ResDummyNode422Data *node = static_cast<nw::gfx::ResDummyNode422Data *>(allocator->Alloc(a_11, 4));
    u8 *bytes = reinterpret_cast<u8 *>(node);
    for (;;) {
        left--;
        *bytes = 0;
        bytes++;
        if (left == 0) {
            break;
        }
    }
    node->m_TypeInfo = 0x40000222;
    node->m_Signature = 0x4E465443;
    node->m_Revision = 0x07010000;
    node->m_10 = 0;
    s32 *nameField = &node->m_Name;
    node->m_14 = 0;
    nw::os::IAllocator *nameAllocator = allocator;
    TwinHeld(name, nameAllocator, nameField, 256);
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
    return Part_sub_main_002EB24C(node);
}