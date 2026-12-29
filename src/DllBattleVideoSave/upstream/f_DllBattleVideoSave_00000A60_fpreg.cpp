//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattleVideoSave/unsorted/f_DllBattleVideoSave_00000A60.cpp
#include "DllBattleVideoSave/upstream/f_DllBattleVideoSave_00000A60.h"
#include "DllBattleVideoSave/upstream/f_DllBattleVideoSave_00000A60_classes.h"

extern "C" {
void f_DllBattleVideoSave_000002A8(void*);
void f_DllBattleVideoSave_000002B0(void*);
void f_DllBattleVideoSave_000002B8(void*);
void f_DllBattleVideoSave_000002C0(void*);
}
//! DllBattleVideoSave:0x00000A60 _ZN3app17battle_video_save10ParentViewD0Ev
namespace app {
namespace battle_video_save {
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

ParentView::~ParentView() {
    SafeDelete(m_A0);
    f_DllBattleVideoSave_000002A8(m_74);
    f_DllBattleVideoSave_000002B0(m_74);
    SafeDelete(m_74);
    f_DllBattleVideoSave_000002B8(this);
    f_DllBattleVideoSave_000002C0(this);
}

}
}
