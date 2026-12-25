#ifndef DLLFIELD_UNK_DLLFIELD_PMN_BASE_H
#define DLLFIELD_UNK_DLLFIELD_PMN_BASE_H

#include "types.h"
#include "DllField/Unk_DllField_PmnListeners.h"

// RTTI: field::subscreen::pmn::PMN_Base, the primary base of PMN_TvNavi, PMN_MapNavi, PMN_PlayNavi and PMN_ZukanNavi
// (12 slots; the second base PMN_UiListener follows at +0x8)
class Unk_DllField_PMN_Base {
public:
    virtual void vf0(u32 a1);  // slot 0
    virtual void vf1();  // slot 1
    virtual s32 vf2(u32 *a1);  // slot 2: non-zero when done (DllField:0x0007159C)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    Unk_DllField_PMN_UiRequest *m_4;  // +0x4, the menu's request interface: onRequest(0x13) in DllField:0x000A82B4
};

#endif
