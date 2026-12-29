#ifndef INCLUDE_DLLSECRETBASEQR_UPSTREAM_SECRETBASEQRVIEW_00003668_H
#define INCLUDE_DLLSECRETBASEQR_UPSTREAM_SECRETBASEQRVIEW_00003668_H

// from lovinitvernon/oras-decomp (CC0), src/DllSecretBaseQR/netapp/sbqr/SecretBaseQRView/SecretBaseQRView_00003668.cpp: the declarations of that file; names are guesses
#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 120 bytes.
// SecretBaseQRView is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllSecretBaseQR_00000448(u32);
void f_DllSecretBaseQR_00000450(u32);
void f_DllSecretBaseQR_00000198(u32);
}

class Unk_DllSecretBaseQR_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
};

namespace netapp {
namespace sbqr {

class Unk_DllSecretBaseQR_SecretBaseQRViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x74];
};

class Unk_DllSecretBaseQR_SecretBaseQRViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual bool Handle7();
};

class SecretBaseQRView : public Unk_DllSecretBaseQR_SecretBaseQRViewBase, public Unk_DllSecretBaseQR_SecretBaseQRViewListener {
public:
    virtual bool Handle7();

    u8 pad_7C[0x188];
    Unk_DllSecretBaseQR_Object* unk_204;
    u32 unk_208;
    u32 unk_20C;
};


#endif
