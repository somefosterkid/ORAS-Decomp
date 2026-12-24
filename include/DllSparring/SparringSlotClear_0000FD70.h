#ifndef DLLSPARRING_SPARRINGSLOTCLEAR_0000FD70_H
#define DLLSPARRING_SPARRINGSLOTCLEAR_0000FD70_H
#include "types.h"
#include "DllSparring/Tbl.h"
struct SparringCounts_0000FD70 {
    u8 pad_0[0xC];
    s32 m_0C;
    s32 m_10;
};
struct SparringData_0000FD70 {
    Tbl m_tbl;
    u32 m_08;
    SparringCounts_0000FD70 *m_0C;
};
struct SparringOwner_0000FD70 {
    u8 pad_0[0xC];
    SparringData_0000FD70 *m_0C;
};
struct SparringObj_0000FD70 {
    u8 pad_0[0xA4];
    s32 m_A4;
    u8 pad_A8[8];
    s32 m_B0;
};
struct SparringKey_0000FD70 {
    s32 m_0;
    s32 m_4;
};
#endif
