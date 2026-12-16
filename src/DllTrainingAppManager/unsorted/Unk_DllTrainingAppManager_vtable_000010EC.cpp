#include "types.h"
#include "DllTrainingAppManager/Unk_DllTrainingAppManager_vtable_000010EC.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTrainingAppManager_000002B8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllTrainingAppManager:0x00000D30 Unk_DllTrainingAppManager_vtable_000010ECD2Ev
Unk_DllTrainingAppManager_vtable_000010EC::~Unk_DllTrainingAppManager_vtable_000010EC() {
    if (m_14) {
        f_DllTrainingAppManager_000002B8(m_14);
        m_14 = 0;
    }
}
