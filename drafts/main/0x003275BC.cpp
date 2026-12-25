//@flags: fpreg
//! 0x003275BC _ZN2nw3lyt7TextBoxC1EPKNS0_3res7TextBoxERKNS0_11ResBlockSetEtb
#include "types.h"
#include <new>
#include "nw/lyt/Material.h"
#include "nw/lyt/MaterialRes.h"
#include "nw/lyt/TextBox.h"

extern "C" {
void *sub_main_0014A050(u32 size, u32 align);
void sub_main_00327264(nw::lyt::TextBox *self, u16 len, u16 allocBytes);
u16 sub_main_00326EFC(nw::lyt::TextBox *self, const void *str, u16 dstIdx, u16 len);
}

namespace nw {
namespace lyt {

template <class T, class R>
__forceinline T *NewMaterial(const R &res, const ResBlockSet &ref, bool shallowName) {
    const ResBlockSet set = ref;
    void *mem = sub_main_0014A050(sizeof(T), 4);
    return mem ? new (mem) T(res, set, shallowName) : 0;
}

TextBox::TextBox(const res::TextBox *block, const ResBlockSet &blockSet, u16 allocStrBytes, bool shallowName)
    : PaneImpl(block, shallowName) {
    // characters without the closing zero
    u16 len = block->textBufBytes / 2;
    if (len != 0) {
        len -= 1;
    }
    sub_main_00327264(this, len, allocStrBytes);
    for (int i = 0; i < 2; ++i) {
        const u8 *p = block->textColors[i];
        const ColorRgba color = MaterialColor(p[0], p[1], p[2], p[3]);
        m_textColors[i] = color;
    }
    static_cast<Float2 &>(m_fontSize) = block->fontSize;
    m_textPosition = block->textPosition;
    m_textAlignment = block->textAlignment;
    m_charSpace = block->charSpace;
    m_lineSpace = block->lineSpace;
    const u32 *fontOffsets = static_cast<const res::BlockList *>(blockSet.m_4)->offsets;
    const char *fontName = reinterpret_cast<const char *>(fontOffsets) + fontOffsets[block->fontIdx];
    m_font = static_cast<ResourceAccessor *>(blockSet.m_c)->GetFont(fontName);
    if (block->textStrBytes >= 2 && m_textBuf != 0) {
        sub_main_00326EFC(this, reinterpret_cast<const u8 *>(block) + block->textStrOffset, 0, block->textStrBytes / 2 - 1);
    }
    const u32 *matOffsets = static_cast<const res::BlockList *>(blockSet.m_8)->offsets;
    m_material = NewMaterial<Material>(*reinterpret_cast<const res::Material *>(static_cast<const u8 *>(blockSet.m_8) + matOffsets[block->materialIdx]), blockSet, shallowName);
}

}  // namespace lyt
}  // namespace nw
