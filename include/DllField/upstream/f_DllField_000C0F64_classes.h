#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C0F64_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000C0F64_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_000C0F64.cpp; names are guesses
#include "DllField/upstream/f_DllField_000C0F64_types.h"

extern "C" {
void* f_DllField_000005F8();
void f_DllField_00003D38(void* a0);
}
namespace field {
namespace subscreen {
namespace pss {
namespace subproc {
class Unk_IrListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
};

class Unk_MenuListener {
public:
    virtual void Vf0();
};

class PssSubProcTradeRequestWithIR : public PssSubProcBase,
                                     public PssSubProcMatchingLib,
                                     public Unk_IrListener,
                                     public Unk_MenuListener {
public:
    virtual ~PssSubProcTradeRequestWithIR();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    void CloseMenu() {
        if (unk_6C != 0) {
            f_DllField_00003D38(f_DllField_000005F8());
            if (unk_6C != 0) {
                delete unk_6C;
                unk_6C = 0;
            }
        }
    }
    u8 pad_58[0x14];
    Unk_DllField_Menu_f_DllField_000C0F64* unk_6C;
};

}
}
}
}

#endif
