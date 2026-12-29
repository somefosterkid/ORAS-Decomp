// from lovinitvernon/oras-decomp (CC0), src/DllUSSecretBase/unsorted/f_DllUSSecretBase_0000B2DC.cpp
#include "DllUSSecretBase/upstream/f_DllUSSecretBase_0000B2DC.h"
#include "DllUSSecretBase/upstream/f_DllUSSecretBase_0000B2DC_classes.h"

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllUSSecretBase:0x0000B2DC _ZN5field11secret_base14SecretBaseViewD1Ev
extern "C" {
void f_DllUSSecretBase_00000638(void*);
void f_DllUSSecretBase_00000620(void*);
void f_DllUSSecretBase_00000640(void*);
void f_DllUSSecretBase_00000648(void*);
void f_DllUSSecretBase_00000650(void*);
void f_DllUSSecretBase_00000658(void*);
}
namespace field {
namespace secret_base {
SecretBaseView::~SecretBaseView() {
    SafeDelete(m_D0);
    SafeDelete(m_CC);
    SafeDelete(m_98);
    SafeDelete(m_9C);
    if (m_90 != 0) {
        f_DllUSSecretBase_00000638(m_90);
        SafeDelete(m_90);
    }
    if (m_8C != 0) {
        f_DllUSSecretBase_00000638(m_8C);
        SafeDelete(m_8C);
    }
    f_DllUSSecretBase_00000620(m_5C);
    f_DllUSSecretBase_00000640(m_5C);
    f_DllUSSecretBase_00000648(this);
    if (m_88 != 0) {
        f_DllUSSecretBase_00000650(m_88);
        f_DllUSSecretBase_00000658(m_88);
        SafeDelete(m_88);
    }
}

}
}
