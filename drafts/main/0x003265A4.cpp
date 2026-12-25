//@flags: fpreg
//! 0x003265A4 _ZN2nw3lyt6WindowC1EPKNS0_3res6WindowERKNS0_11ResBlockSetEb
#include "types.h"
#include <new>
#include "nw/lyt/Material.h"
#include "nw/lyt/Window.h"

extern "C" {
void *sub_main_0014A050(u32 size, u32 align);
void sub_main_00329A04(nw::lyt::TexCoordArray *ary, u32 num);
void sub_main_00329938(nw::lyt::TexCoordArray *ary, const void *src, u32 num);
}

namespace nw {
namespace lyt {

static inline u32 MinU32(const u32 &a, const u32 &b) { return a > b ? b : a; }

template <class T, class R>
__forceinline T *NewMaterial(const R &res, ResBlockSet ref, bool shallowName) {
    const ResBlockSet set = ref;
    void *mem = sub_main_0014A050(sizeof(T), 4);
    return mem ? new (mem) T(res, set, shallowName) : 0;
}

static inline const res::Material &GetResMaterial(const ResBlockSet &set, const u32 *offsets, u32 idx) {
    return *reinterpret_cast<const res::Material *>(reinterpret_cast<const u8 *>(set.m_8) + offsets[idx]);
}

__forceinline WindowFrame *NewFrames(u32 num) {
    WindowFrame *ary = static_cast<WindowFrame *>(sub_main_0014A050(sizeof(WindowFrame) * num, 4));
    if (!ary) {
        return 0;
    }
    for (u32 i = 0; i < num; ++i) {
        new (&ary[i]) WindowFrame;
    }
    return ary;
}

Window::Window(const res::Window *block, const ResBlockSet &blockSet, bool shallowName)
    : PaneImpl(block, shallowName) {
    const res::WindowContent *content = reinterpret_cast<const res::WindowContent *>((reinterpret_cast<const u8 *>(block)) + block->contentOffset);
    u8 texCoordNum = content->texCoordNum;
    if (texCoordNum > 3) {
        texCoordNum = 3;
    }
    if (texCoordNum > 0) {
        sub_main_00329A04(&m_content.texCoords, texCoordNum);
    }
    m_flags = 0;
    m_inflation = block->inflation;
    const u32 *matOffsets = static_cast<const res::MaterialList *>(blockSet.m_8)->offsets;
    for (int i = 0; i < 4; ++i) {
        const Color4u8 &p = content->vtxColors[i];
        const ColorRgba c = MaterialColor(p.r, p.g, p.b, p.a);
        static_cast<ColorRgba &>(m_content.vtxColors[i]) = c;
    }
    if (texCoordNum > 0 && m_content.texCoords.m_cap != 0) {
        sub_main_00329938(&m_content.texCoords, content + 1, texCoordNum);
    }
    m_contentMaterial = NewMaterial<Material>(GetResMaterial(blockSet, matOffsets, content->materialIdx), blockSet, shallowName);
    m_frameNum = 0;
    m_frames = 0;
    const u32 * matOffsets_c = matOffsets;
    u32 frameNum = block->frameNum;
    if (frameNum > 0) {
        m_frames = NewFrames(frameNum);
        if (m_frames) {
            m_frameNum = frameNum;
        }
        const u32 *frameOffsets = reinterpret_cast<const u32 *>((reinterpret_cast<const u8 *>(block)) + block->frameOffsetTableOffset);
        for (int i = 0; i < m_frameNum; ++i) {
            const u32 * arg1_1 = matOffsets_c;
            const res::WindowFrame *resFrame = reinterpret_cast<const res::WindowFrame *>((reinterpret_cast<const u8 *>(block)) + frameOffsets[i]);
            m_frames[i].m_texFlip = resFrame->textureFlip;
            m_frames[i].m_material = NewMaterial<Material>(GetResMaterial(blockSet, arg1_1, resFrame->materialIdx), blockSet, shallowName);
        }
    }
}

}  // namespace lyt
}  // namespace nw
