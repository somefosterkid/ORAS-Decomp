#ifndef INCLUDE_DLLSTATUS_UNK_DLLSTATUS_MARKROWS_H
#define INCLUDE_DLLSTATUS_UNK_DLLSTATUS_MARKROWS_H
#include "types.h"
// The object of DllStatus:0x00002930 and the two id lists it reads. Only the offsets are the game's;
// the names are guesses.
struct Unk_DllStatus_MarkOwner {
    u8 m_pad0[8];
    u8 m_8[0x14];    // +0x8: the layout object (address passed on)
    void *m_1C;      // +0x1c: the record table
};
struct Unk_DllStatus_MarkIds {
    s32 m_id[8];
};
struct Unk_DllStatus_Data10800 {
    u8 m_pad0[0x2F0];
    Unk_DllStatus_MarkIds m_2F0;
    Unk_DllStatus_MarkIds m_310;
};
extern "C" const Unk_DllStatus_Data10800 data_DllStatus_00010800;
#endif
