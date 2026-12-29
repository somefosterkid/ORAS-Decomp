#ifndef INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_00000B50_CLASSES_H
#define INCLUDE_DLLWAZAOMOIDASHI_UPSTREAM_F_DLLWAZAOMOIDASHI_00000B50_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllWazaOmoidashi_00000B50.cpp; names are guesses
#include "DllWazaOmoidashi/upstream/f_DllWazaOmoidashi_00000B50.h"

namespace app {
namespace wazaomoidashi {
class ParentView : public Unk_View {
public:
    virtual ~ParentView();
    virtual void vf8();

    u32 unk_74;
    Unk_View* m_upper;
    Unk_View* m_lower;
    Unk_View* m_upperContest;
    Unk_View* m_lowerContest;
    Unk_Renderer* unk_88;
    Unk_Renderer* unk_8C;
};

}
}

#endif
