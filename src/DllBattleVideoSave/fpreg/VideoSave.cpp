//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from VideoSave.cpp

#include "DllBattleVideoSave/VideoSave.h"

//! DllBattleVideoSave:0x00001DE8 Unk_DllBattleVideoSave_vtable_00003320D2Ev
//! DllBattleVideoSave:0x00001D94 Unk_DllBattleVideoSave_vtable_00003320D0Ev
//! DllBattleVideoSave:0x00001E74 Unk_DllBattleVideoSave_vtable_0000334CD0Ev
Unk_DllBattleVideoSave_vtable_00003320::~Unk_DllBattleVideoSave_vtable_00003320()
{
    m_heap.Cleanup();
}
