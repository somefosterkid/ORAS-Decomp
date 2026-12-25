#ifndef INCLUDE_UNK_DLLSTATUS_PANEROW_H
#define INCLUDE_UNK_DLLSTATUS_PANEROW_H
#include "types.h"
// 0x2c-byte row of the status pages' pane tables (data_DllStatus_00010334, data_DllStatus_0001071C)
struct Unk_DllStatus_PaneRow {
    u32 m_0;
    u32 m_paneId4;
    u8 unk_8[0xC];
    u32 m_14;
    u8 unk_18[0xE];
    u8 m_26;
    u8 m_27;
    u8 m_28;
    u8 unk_29;
    u8 m_2A;
    u8 m_2B;
};
extern "C" Unk_DllStatus_PaneRow data_DllStatus_00010334[];
extern "C" Unk_DllStatus_PaneRow data_DllStatus_0001071C[];
#endif
