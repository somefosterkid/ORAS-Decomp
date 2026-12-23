#ifndef DLLUSCONTESTMUSEUM_MUSEUMLOAD_H
#define DLLUSCONTESTMUSEUM_MUSEUMLOAD_H
#include "types.h"
#include "DllUSContestMuseum/ContestMuseum.h"
#include "Unk_Rec28_0036DC68.h"
// Guessed layouts: only the offsets are the game's.
struct Unk_DllUSContestMuseum_Table {
    u8 m_0;
};
struct Unk_DllUSContestMuseum_SaveData {
    u8 pad_0[0x1fff8];
    Unk_DllUSContestMuseum_Table m_1fff8;
};
struct Unk_DllUSContestMuseum_SaveHolder {
    Unk_DllUSContestMuseum_SaveData* m_00;
};
struct Unk_DllUSContestMuseum_Game {
    u8 pad_0[0x1c];
    Unk_DllUSContestMuseum_SaveHolder* m_1c;
};
struct Unk_DllUSContestMuseum_ParentFull : public Unk_DllUSContestMuseum_Parent {
    u32 m_08;
    u32 m_0c;
    Unk_Rec28_Source* m_10;
    u32 m_14[19];
    Unk_DllUSContestMuseum_Game* m_60;
};
// The 0x24-byte record read for one slot.
struct Unk_DllUSContestMuseum_Entry {
    u16 m_00;
    u8 m_02;
    u8 m_03;
    u32 m_04;
    u8 pad_8[0x1a];
    u8 m_22;
    u8 m_23;
};
struct Unk_DllUSContestMuseum_Query {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u32 m_8;
    Unk_DllUSContestMuseum_Query() : m_0(0), m_2(0), m_3(0), m_4(0), m_5(0), m_6(0), m_7(0), m_8(0) {}
};
struct Unk_DllUSContestMuseum_LoadTail {
    u32 m_0;
    void** m_4;
    u32* m_8;
    Unk_DllUSContestMuseum_LoadTail() : m_0(0), m_4(0), m_8(0) {}
};
struct Unk_DllUSContestMuseum_Load {
    u8 m_0;
    s32 m_4;
    u32 m_8;
    u8 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    Unk_DllUSContestMuseum_LoadTail m_1c;
    Unk_DllUSContestMuseum_Load() : m_0(0x10), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0) {}
};
#endif
