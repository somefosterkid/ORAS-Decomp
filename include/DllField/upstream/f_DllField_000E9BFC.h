#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E9BFC_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E9BFC_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E9BFC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZThn56_N5field9subscreen3pss7subproc22PssSubProcTradeReceiveD0Ev__DllField_0x000E9BFC.cpp
#include "types.h"

// Destructors of the PSS sub processes, as the second base calls them. The class names are the game's; the
// members' names are guesses.

class Unk_Part;
class t_DllField_00000828_f_DllField_000E9BFC {
public:
    ~t_DllField_00000828_f_DllField_000E9BFC();
    u8 pad_0[0x14];
    void* unk_14;
};
extern "C" void f_DllField_000708C4(void* owner, Unk_Part** part);
extern "C" void f_DllField_000053F8(void* server, void* listener);

class Unk_DllField_IrMenu {
public:
    virtual ~Unk_DllField_IrMenu();
};

namespace xy_system { namespace event {
class SystemEventListener {
public:
    virtual ~SystemEventListener() {}
};
} }
namespace netapp { namespace ir {
class IrConnectListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
};
} }
namespace app { namespace pss { namespace pss_ir_menu {
class PssIrMenuUIListener {
public:
    virtual void Vf0();
};
} } }

namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcBase {
public:
    virtual ~PssSubProcBase() {
        Release();
    }
    void Release() {
        if (unk_20 != 0) {
            f_DllField_000708C4(this, &unk_20);
        }
    }
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    u32 unk_4;
    t_DllField_00000828_f_DllField_000E9BFC unk_8;
    Unk_Part* unk_20;
    u8 pad_24[0x14];
};
class PssSubProcMatchingLib {
public:
    virtual ~PssSubProcMatchingLib() {}
    u8 pad_4[0x14];
};
} } } }

#endif
