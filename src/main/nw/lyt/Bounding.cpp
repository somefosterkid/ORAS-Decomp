//! 0x003278D4 _ZN2nw3lyt8BoundingC1EPKNS0_3res9PaneBlockERKNS0_11ResBlockSetEb
#include "nw/lyt/Bounding.h"

namespace nw {
namespace lyt {

Bounding::Bounding(const res::PaneBlock *block, const ResBlockSet &, bool shallowName) : PaneImpl(block, shallowName) {}

}  // namespace lyt
}  // namespace nw
