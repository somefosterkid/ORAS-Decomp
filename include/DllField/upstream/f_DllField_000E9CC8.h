#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E9CC8_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E9CC8_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E9CC8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZThn56_N5field9subscreen3pss7subproc23PssSubProcBattleReceiveD0Ev__DllField_0x000E9CC8.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_000E9BFC.h"

// Destructors of the PSS sub processes, as the second base calls them. The class names are the game's; the
// members' names are guesses.

class Unk_Part;
class t_DllField_00000828_f_DllField_000E9CC8 {
public:
    ~t_DllField_00000828_f_DllField_000E9CC8();
    u8 pad_0[0x18];
};
extern "C" void f_DllField_000708C4(void* owner, Unk_Part** part);
extern "C" void f_DllField_000053F8(void* server, void* listener);

class Unk_DllField_IrMenu_f_DllField_000E9CC8 {
public:
    virtual ~Unk_DllField_IrMenu_f_DllField_000E9CC8();
};

namespace xy_system { namespace event {
} }
namespace netapp { namespace ir {
} }
namespace app { namespace pss { namespace pss_ir_menu {
} } }

namespace field { namespace subscreen { namespace pss { namespace subproc {
} } } }

#endif
