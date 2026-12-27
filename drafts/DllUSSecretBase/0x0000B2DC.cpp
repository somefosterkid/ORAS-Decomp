//! DllUSSecretBase:0x0000B2DC _ZN35Unk_DllUSSecretBase_vtable_00013314D1Ev
#include "types.h"
#include "Unk_DeleteObject.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00013314.h"
extern "C" void *sub_DllUSSecretBase_00000540(void *object);
extern "C" void *sub_DllUSSecretBase_00000468(void *object);
extern "C" void sub_DllUSSecretBase_00000638(void *object);
extern "C" void sub_DllUSSecretBase_00000620(void *object);
extern "C" void sub_DllUSSecretBase_00000640(void *object);
extern "C" void sub_DllUSSecretBase_00000650(void *object);
extern "C" void sub_DllUSSecretBase_00000658(void *object);
template <class T> static __forceinline void DeleteModel(T *&model) {
    if (model) {
        operator delete(sub_DllUSSecretBase_00000540(model));
        model = 0;
    }
}
template <class T> static __forceinline void DeleteList(T *&list) {
    if (list) {
        operator delete(sub_DllUSSecretBase_00000468(list));
        list = 0;
    }
}
Unk_DllUSSecretBase_vtable_00013314::~Unk_DllUSSecretBase_vtable_00013314() {
    DeleteModel(m_d0);
    DeleteModel(m_cc);
    DeleteList(m_98);
    DeleteList(m_9c);
    if (m_90) {
        sub_DllUSSecretBase_00000638(m_90);
        DeleteObject(m_90);
    }
    if (m_8c) {
        sub_DllUSSecretBase_00000638(m_8c);
        DeleteObject(m_8c);
    }
    sub_DllUSSecretBase_00000620(m_5c);
    sub_DllUSSecretBase_00000640(m_5c);
    ReleaseA();
    if (m_88) {
        sub_DllUSSecretBase_00000650(m_88);
        sub_DllUSSecretBase_00000658(m_88);
        DeleteObject(m_88);
    }
}
