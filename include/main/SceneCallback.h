#ifndef HOIST_SCENECALLBACK_H
#define HOIST_SCENECALLBACK_H

#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {
struct SceneCallback {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void OnNotify(); // +0x0C
};
}
}
}

#endif
