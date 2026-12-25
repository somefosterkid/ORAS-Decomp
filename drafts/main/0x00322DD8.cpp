//! 0x00322DD8 _ZN2nw3lyt8PaneImplC1EPKNS0_3res9PaneBlockEb
#include "nw/lyt/PaneConstruct.h"
#include <string.h>

namespace nw {
namespace lyt {

__forceinline void CopyFixedString(const char* src, char* dst, u32 size)
{
    u32 i = 0;
    do {
        *dst++ = *src;
        ++i;
    } while (*++src != 0 && i < size - 1);
    *dst = 0;
}

PaneImpl::PaneImpl(const res::PaneBlock* block, bool packedNames)
{
    bool packedNames_l = packedNames;
    bool packedNames_in = packedNames_l;
    {
        bool packedNames_l = packedNames_in;
        sub_00322C18();
        m_flagB6 = block->m_basePosition;
        if (packedNames_l) {
            memcpy(m_name, block->m_name, 4);
            memcpy(m_userData, block->m_userData, 4);
        } else {
            CopyFixedString(block->m_name, m_name, 17);
            CopyFixedString(block->m_userData, m_userData, 9);
        }
    }
    m_translate = block->m_translate;
    m_rotate = block->m_rotate;
    m_scale = block->m_scale;
    static_cast<Float2&>(m_paneSize) = block->m_paneSize;
    m_alpha = block->m_alpha;
    {
        const res::PaneBlock* block_in = block;
        m_globalAlpha = block_in->m_alpha;
        m_flag = block->m_flag;
    }
    m_flagB6 = (m_flagB6 & 0xEF) | (data_006173BD[0] << 4);
}

}  // namespace lyt
}  // namespace nw
