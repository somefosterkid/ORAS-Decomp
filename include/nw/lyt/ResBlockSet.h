#ifndef NW_LYT_RESBLOCKSET_H
#define NW_LYT_RESBLOCKSET_H
#include "types.h"
// nw::lyt: the resource blocks a pane is built from, copied per pane by the pane factory (0x00324E30).
namespace nw {
namespace lyt {

struct ResBlockSet {
    const void *m_0;
    const void *m_4;
    const void *m_8;
    void *m_c;
};

}  // namespace lyt
}  // namespace nw
#endif
