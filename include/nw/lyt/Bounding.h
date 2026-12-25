#ifndef NW_LYT_BOUNDING_H
#define NW_LYT_BOUNDING_H

#include "types.h"
#include "nw/lyt/PaneConstruct.h"
#include "nw/lyt/ResBlockSet.h"

namespace nw {
namespace lyt {

// nw::lyt::Bounding (vtable 0x005DC0DC): a pane that is only an area. The older view is Unk_main_vtable_005DC0DC.
class Bounding : public PaneImpl {
public:
    Bounding(const res::PaneBlock *block, const ResBlockSet &blockSet, bool shallowName);  // 0x003278D4
    virtual void Slot00();
};

}  // namespace lyt
}  // namespace nw

#endif
