//! DllTrainingAppManager:0x00000CF8 Unk_DllTrainingAppManager_vtable_000010EC::~Unk_DllTrainingAppManager_vtable_000010EC@D0
// fuzzy twin of DllPokeList:0x000103CC _ZN30Unk_DllPokeListVtable_00012C14D0Ev (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllTrainingAppManager/Unk_DllTrainingAppManager_vtable_000010EC.h"
extern "C" s32 sub_DllTrainingAppManager_000002B8(...);

Unk_DllTrainingAppManager_vtable_000010EC::~Unk_DllTrainingAppManager_vtable_000010EC() {
    if (m_14 != 0) {
        sub_DllTrainingAppManager_000002B8(m_14);
        m_14 = 0;
    }
}