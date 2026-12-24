#ifndef DLLFIELDEVENTENTRANCEIN_UNK_ENTRANCEINSTEPEVENT_H
#define DLLFIELDEVENTENTRANCEIN_UNK_ENTRANCEINSTEPEVENT_H
#include "DllFieldEventEntranceIn/Unk_EntranceInCamLook.h"
// The event object stepped by DllFieldEventEntranceIn 0x00000930 (names are guesses; only the used offsets are the game's).
class Unk_EntranceInStepEvent {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual s32 vf18();
    u8 m_04[0x14];
    s32 m_state18;
    Unk_EntranceInWork* m_work1C;
    u8 m_20;
    u8 m_row21;
    u8 m_col22;
    u8 m_23;
    u8 m_24[0x1C];
    u8 m_40;
};
extern "C" u32 sub_DllFieldEventEntranceIn_000001C0(Unk_CamModel* model);
extern "C" void sub_DllFieldEventEntranceIn_000001C8(u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_DllFieldEventEntranceIn_000001D8(Unk_CamController* ctl, u32 b);
// rows of 7 kinds, both indices counted from 1
extern u8 data_DllFieldEventEntranceIn_00002000[];
#endif
