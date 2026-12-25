#ifndef INCLUDE_DLLPSSICONSELECT_UNK_DLLPSSICONSELECT_SCREEN_H
#define INCLUDE_DLLPSSICONSELECT_UNK_DLLPSSICONSELECT_SCREEN_H

#include "types.h"
#include "game/Unk_GameData3F0E34.h"
#include "main/Unk_0036131C.h"

class Unk_main_FadeStep_00365F90;
class Unk_sub_main_004E7404_Arg0;
struct Unk_main_LytHolder;

// Panel object at Screen +0x7C (passed to 00002304 and 00002504).
struct Unk_DllPssIconSelect_Panel {
    u8 unk_0[0x14];
    Unk_main_FadeStep_00365F90 *m_14;
    u32 m_18;
    s16 m_1C;
    s16 m_1E;
    s16 m_20;
    s16 m_22;
    u8 m_24;
};

// this of 000018B8; also passed to 0033DD4C / 0033B8B0.
struct Unk_DllPssIconSelect_Screen {
    u8 unk_0[0x5c];
    Unk_main_LytHolder *m_5C;
    u8 unk_60[0x18];
    u8 m_78;
    u8 unk_79[3];
    Unk_DllPssIconSelect_Panel *m_7C;
    void *m_80;
    Unk_sub_main_004E7404_Arg0 *m_84;

    Unk_0036131C *sub_004C4D44();  // the source at +0x5c
    u32 sub_004C4DF4();
};

// Entry of data_DllPssIconSelect_00004210.
struct Unk_DllPssIconSelect_PaneEntry {
    u32 m_0;
    u32 m_paneId;
    u32 m_8;
    u32 m_C;
};

// Entry of data_DllPssIconSelect_0000400C.
struct Unk_DllPssIconSelect_ItemEntry {
    u32 m_itemId;
    u32 m_4[6];
};

// what sub_0014E380() returns, as 000018B8 reads it.
struct Unk_DllPssIconSelect_App {
    u8 unk_0[0x1c];
    Unk_GameDataRef3F0E34 *m_1C;
};

#endif
