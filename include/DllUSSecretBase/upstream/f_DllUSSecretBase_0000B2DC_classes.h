#ifndef INCLUDE_DLLUSSECRETBASE_UPSTREAM_F_DLLUSSECRETBASE_0000B2DC_CLASSES_H
#define INCLUDE_DLLUSSECRETBASE_UPSTREAM_F_DLLUSSECRETBASE_0000B2DC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllUSSecretBase_0000B2DC.cpp; names are guesses
#include "DllUSSecretBase/upstream/f_DllUSSecretBase_0000B2DC.h"

class t_DllUSSecretBase_00000660 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllUSSecretBase_00000660();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 pad_4[0x58];
    void* m_5C;
    u8 pad_60[0x14];
};

class Unk_InputListener {
public:
    virtual void lf0();
    virtual void lf1();
    virtual void lf2();
    virtual void lf3();
};

class Unk_MsgCallback {
public:
    virtual void mf0();
};

struct t_DllUSSecretBase_00000540 { ~t_DllUSSecretBase_00000540(); };  // known by their destructors

struct t_DllUSSecretBase_00000468 { ~t_DllUSSecretBase_00000468(); };

namespace field {
namespace secret_base {
class SecretBaseView : public ::t_DllUSSecretBase_00000660, public ::Unk_InputListener, public ::Unk_MsgCallback {
public:
    virtual ~SecretBaseView();
    u8 pad_7C[0xC];
    Unk_DllUSSecretBase_Owned* m_88;
    Unk_DllUSSecretBase_Owned* m_8C;
    Unk_DllUSSecretBase_Owned* m_90;
    u8 pad_94[4];
    ::t_DllUSSecretBase_00000468* m_98;
    ::t_DllUSSecretBase_00000468* m_9C;
    u8 pad_A0[0x2C];
    ::t_DllUSSecretBase_00000540* m_CC;
    ::t_DllUSSecretBase_00000540* m_D0;
};

}
}

#endif
