#ifndef NW_LYT_WINDOW_H
#define NW_LYT_WINDOW_H

#include "types.h"
#include "nw/lyt/PaneConstruct.h"
#include "nw/lyt/ResBlockSet.h"
#include "main/TexCoordArray.h"

// nw::lyt::Window (vtable 0x005DBF28), the pane with a content quad and frames around it.
namespace nw {
namespace lyt {

struct Material;

struct InflationLRTB {
    f32 l, r, t, b;
};

struct Color4u8 {
    u8 r, g, b, a;
};

struct ColorBits {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
    ColorBits() {}
    ColorBits(u8 r_, u8 g_, u8 b_, u8 a_) { r = r_; g = g_; b = b_; a = a_; }
};

// Its default constructor is the folded one at 0x002E7000.
struct VertexColor {
    VertexColor();
    ColorBits m_bits;
};

namespace res {
struct WindowContent {
    Color4u8 vtxColors[4];
    u16 materialIdx;
    u8 texCoordNum;
    u8 pad;
};

struct WindowFrame {
    u16 materialIdx;
    u8 textureFlip;
    u8 pad;
};

struct Window : PaneBlock {
    InflationLRTB inflation;     // +0x4C
    u8 frameNum;                 // +0x5C
    u8 pad5D[3];
    u32 contentOffset;           // +0x60
    u32 frameOffsetTableOffset;  // +0x64
};

struct MaterialList {
    u32 m_header[3];
    u32 offsets[1];  // +0x0C, from the list's start
};
}  // namespace res

struct WindowFrame {
    u8 textureFlip;
    Material* material;
    WindowFrame() : textureFlip(0), material(0) {}
};

struct WindowContent {
    VertexColor vtxColors[4];
    TexCoordArray texCoords;
};

class Window : public PaneImpl {
public:
    Window(const res::Window* block, const ResBlockSet& blockSet, bool shallowName);
    virtual void Slot00();

    InflationLRTB m_inflation;  // +0x138
    WindowContent m_content;    // +0x148
    WindowFrame* m_frames;      // +0x160
    Material* m_contentMaterial;  // +0x164
    u8 m_frameNum;              // +0x168
    u8 m_flags;                 // +0x169
};

}  // namespace lyt
}  // namespace nw
#endif
