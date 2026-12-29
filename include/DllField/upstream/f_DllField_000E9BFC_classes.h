#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E9BFC_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E9BFC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000E9BFC.cpp; names are guesses
#include "DllField/upstream/f_DllField_000E9BFC.h"

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {
class PssSubProcTradeReceive : public PssSubProcBase, public PssSubProcMatchingLib, public xy_system::event::SystemEventListener {
public:
    virtual ~PssSubProcTradeReceive();
    u8 pad_54[8];
    void* unk_5C;
};

}
}
}
}

#endif
