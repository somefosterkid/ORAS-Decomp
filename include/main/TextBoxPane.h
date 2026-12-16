#ifndef HOIST_TEXTBOXPANE_H
#define HOIST_TEXTBOXPANE_H

#include "types.h"

namespace nw {
namespace lyt {
struct TextBoxPane {
    u8 m_pad0[0xD8];
    u32 m_textColorsU32[2]; // +0xD8

    void SetTextColor(u32 idx, const u32* color);
};
}
}

#endif
