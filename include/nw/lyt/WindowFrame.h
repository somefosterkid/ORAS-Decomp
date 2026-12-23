#ifndef NW_LYT_WINDOWFRAME_H
#define NW_LYT_WINDOWFRAME_H

#include "types.h"
#include "main/Vec2f.h"

namespace nw {
namespace lyt {

struct Material;

// One of the eight frame parts of a Window (four corners, then the left, right, top and bottom edge).
struct WindowFrame {
    u8 m_texFlip;
    Material *m_material;
    WindowFrame() : m_texFlip(0), m_material(0) {}
};

// The four widths of a Window's frame.
struct WindowFrameSize {
    f32 l;
    f32 r;
    f32 t;
    f32 b;
};

// The part of nw::lyt::Window the frame draw reads: the pane size.
struct WindowSizeView {
    u8 m_pad0[0x48];
    Vec2f m_size;
};

// Position and size of one frame part's quad.
struct WindowFrameQuad {
    Vec2f pos;
    Vec2f size;
};

// Vertex words of the frame draw: one per part, then one per texture flip.
struct WindowFrameTable {
    u32 m_part[8];
    u32 m_flip[8];
};

}  // namespace lyt
}  // namespace nw

#endif
