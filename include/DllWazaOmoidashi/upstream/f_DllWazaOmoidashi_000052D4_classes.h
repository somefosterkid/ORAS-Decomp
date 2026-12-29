#ifndef INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_000052D4_CLASSES_H
#define INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_000052D4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllWazaOmoidashi_000052D4.cpp; names are guesses
#include "types.h"

struct t_DllWazaOmoidashi_00000228_f_DllWazaOmoidashi_000052D4 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllWazaOmoidashi_00000228_f_DllWazaOmoidashi_000052D4();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
};

namespace app {
namespace wazaomoidashi {
// a guess: a step between the two that adds nothing
class Unk_UpperBase : public t_DllWazaOmoidashi_00000228_f_DllWazaOmoidashi_000052D4 {
public:
    virtual ~Unk_UpperBase() {}
    void f_DllWazaOmoidashi_000004D0();
};

class UpperView : public Unk_UpperBase {
public:
    virtual ~UpperView();
};

}
}

#endif
