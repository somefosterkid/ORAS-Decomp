#ifndef UNK_MAIN_PANEOWNERS_H
#define UNK_MAIN_PANEOWNERS_H
#include "types.h"
#include "Vec3.h"

namespace nw {
namespace lyt {
// only the call used here; the full class is reversed in nw/lyt/Layout.cpp
struct Pane {
    void SetTranslate(const Vec3* v);
};
}  // namespace lyt
}  // namespace nw

// Guessed classes: only the offsets are the game's.
struct Unk_main_PaneOwner003485B4 {
    u8 unk_0[0x50];
    nw::lyt::Pane* m_pane50;
    void SetTranslateRounded(const Vec3* v);
};

struct Unk_main_PaneOwner0034DD9C {
    u8 unk_0[0x30];
    nw::lyt::Pane* m_pane30;
    void SetTranslateRounded(const Vec3* v);
};
#endif
