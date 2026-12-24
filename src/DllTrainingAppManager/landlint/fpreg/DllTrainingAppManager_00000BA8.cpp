//@flags: fpreg
//! DllTrainingAppManager:0x00000BA8 _ZN41Unk_DllTrainingAppManager_vtable_000010C0D0Ev
#include "types.h"
#include "DllTrainingAppManager/Unk_DllTrainingAppManager_vtable_000010C0.h"
#include "proto/sub_DllTrainingAppManager_000002B8.h"

__forceinline Unk_DllTrainingAppManager_vtable_000010EC::~Unk_DllTrainingAppManager_vtable_000010EC() {
    void *p = m_14;
    if (p != 0) {
        sub_DllTrainingAppManager_000002B8(p);
        m_14 = 0;
    }
}

Unk_DllTrainingAppManager_vtable_000010C0::~Unk_DllTrainingAppManager_vtable_000010C0() {
    for (int i = 0; i < 5; i++) {
        if (m_a8[i] != 0) {
            m_a8[i]->vf2();
            m_a8[i] = 0;
        }
    }
    if (m_5dc != 0) {
        delete m_5dc;
        m_5dc = 0;
    }
    m_heap.sub_00361208();
}
