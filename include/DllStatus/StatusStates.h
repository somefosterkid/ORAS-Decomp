// The module's table of member function constants (DllStatus:00010000): the states of the top object and
// the other callbacks its source file takes the address of.
#ifndef STATUSSTATES_H
#define STATUSSTATES_H

#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_000113BC.h"
#include "DllStatus/Unk_DllStatus_ListPage.h"

class Unk_DllStatus_vtable_000112AC;
typedef u8 (Unk_DllStatus_vtable_000112AC::*StatusSelector)(u8);

struct StatusStates {
    Unk_DllStatus_vtable_000113BC_Callback m_top[14];                // +0x0
    Unk_DllStatus_ListPage::Callback m_list;                        // +0x70
    Unk_DllStatus_ListPage::Callback m_list2;                       // +0x78
    Unk_DllStatus_vtable_000113BC_Callback m_top3[9];               // +0x80
    Unk_DllStatus_vtable_000113BC_Child68::Callback m_touch;         // +0xc8
    Unk_DllStatus_vtable_000113BC_Callback m_top2[21];               // +0xd0
    StatusSelector m_select[4];                                      // +0x178
};

extern const StatusStates data_DllStatus_00010000;

#endif
