#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E9CC8_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E9CC8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000E9CC8.cpp; names are guesses
#include "DllField/upstream/f_DllField_000E9CC8.h"

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {
class PssSubProcBattleReceive : public PssSubProcBase, public PssSubProcMatchingLib, public xy_system::event::SystemEventListener {
public:
    virtual ~PssSubProcBattleReceive();
    u8 pad_54[8];
    void* unk_5C;
};

}
}
}
}

#endif
