// from lovinitvernon/oras-decomp (CC0), src/DllWazaOmoidashi/unsorted/f_DllWazaOmoidashi_00000B50.cpp
#include "DllWazaOmoidashi/upstream/f_DllWazaOmoidashi_00000B50.h"
#include "DllWazaOmoidashi/upstream/f_DllWazaOmoidashi_00000B50_classes.h"

//! DllWazaOmoidashi:0x00000B50 _ZN3app13wazaomoidashi10ParentViewD2Ev
extern "C" {
void f_DllWazaOmoidashi_00000210(Unk_View* view);
void f_DllWazaOmoidashi_00000218(Unk_Renderer* renderer);
void f_DllWazaOmoidashi_00000220(Unk_View* view);
}
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

namespace app {
namespace wazaomoidashi {
ParentView::~ParentView() {
    f_DllWazaOmoidashi_00000210(m_lowerContest);
    SafeDelete(m_lowerContest);
    f_DllWazaOmoidashi_00000210(m_upperContest);
    SafeDelete(m_upperContest);
    f_DllWazaOmoidashi_00000210(m_lower);
    SafeDelete(m_lower);
    f_DllWazaOmoidashi_00000210(m_upper);
    SafeDelete(m_upper);
    f_DllWazaOmoidashi_00000218(m_renderer);
    SafeDelete(m_renderer);
    SafeDelete(unk_88);
    SafeDelete(unk_8C);
    f_DllWazaOmoidashi_00000220(this);
}

}
}
