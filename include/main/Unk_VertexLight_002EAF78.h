#ifndef UNK_VERTEXLIGHT_002EAF78_H
#define UNK_VERTEXLIGHT_002EAF78_H
// nw::gfx::VertexLight (RTTI) as code.bin 0x002EAF78 creates it, over a dummy resource node
#include "types.h"
#include <new>
#include "Unk_SkeletalModel_002F6678.h"
#include "nw/gfx_ResDummyNode_g6t1014.h"
#include "nw_ut_MoveArray_g6t697.h"
struct Unk_ModelBuilder_002F6678;
#include "nw_gfx_Model_g6t888.h"

extern "C" nw::gfx::ResDummyNode222Data *sub_main_002EB24C(nw::os::IAllocator *allocator, const char *name);

// a resource block and the allocator it came from
struct Unk_ResBlockRef_002EAF78 {
    Unk_ResBlockRef_002EAF78(nw::gfx::ResDummyNode222Data *block, nw::os::IAllocator *allocator)
        : m_Block(block), m_Allocator(allocator) {}
    nw::gfx::ResDummyNode222Data *m_Block;
    nw::os::IAllocator *m_Allocator;
};

// frees the block and its name unless it was released
struct Unk_ResBlockOwner_002EAF78 {
    Unk_ResBlockOwner_002EAF78(nw::gfx::ResDummyNode222Data *block, nw::os::IAllocator *allocator)
        : m_Block(block), m_Allocator(allocator) {}
    ~Unk_ResBlockOwner_002EAF78() {
        if (m_Block != 0) {
            char *name = m_Block->m_Name != 0
                             ? reinterpret_cast<char *>(&m_Block->m_Name) + m_Block->m_Name
                             : 0;
            if (name != 0) {
                m_Allocator->Free(name);
            }
            m_Allocator->Free(m_Block);
        }
    }
    Unk_ResBlockRef_002EAF78 Release() {
        Unk_ResBlockRef_002EAF78 ref(m_Block, m_Allocator);
        m_Block = 0;
        return ref;
    }
    nw::gfx::ResDummyNode222Data *m_Block;
    nw::os::IAllocator *m_Allocator;
};

struct Unk_ResVertexLightData_002EAF78 {
    u8 m_Pad0[0xdc];
    f32 m_DC;
    f32 m_E0;
    f32 m_E4;
};

namespace nw { namespace gfx {
class VertexLight : public Unk_TransformNode_sub_002F7D04 {
public:
    VertexLight(nw::os::IAllocator *allocator, const Unk_ResBlockRef_002EAF78 &res,
                const Unk_ModelBuilder_002F6678 *builder)
        : Unk_TransformNode_sub_002F7D04(allocator,
              reinterpret_cast<const nw::gfx::ResModelData *>(res.m_Block), builder),
          m_148(0), m_Resource(res) {
        m_170 = 0;
        const Unk_ResVertexLightData_002EAF78 *data =
            reinterpret_cast<const Unk_ResVertexLightData_002EAF78 *>(m_Res);
        f32 x = data->m_DC;
        f32 y = data->m_E0;
        f32 z = data->m_E4;
        m_17c = x;
        m_180 = y;
        m_184 = z;
    }
    virtual u32 vf9(nw::os::IAllocator *allocator);

    u32 m_148;
    u8 m_Pad14C[0x170 - 0x14c];
    u32 m_170;
    Unk_ResBlockRef_002EAF78 m_Resource;   // +0x174
    f32 m_17c;
    f32 m_180;
    f32 m_184;
};
} }
#endif
