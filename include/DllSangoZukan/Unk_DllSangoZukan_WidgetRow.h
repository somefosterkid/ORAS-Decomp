#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_WIDGETROW_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_WIDGETROW_H

#include "types.h"

// a 0x38-byte row of the tables of screen parts; its first word is the part's id
struct Unk_DllSangoZukan_WidgetRow {
    s32 m_id;
    u8 pad_4[0x34];
};

extern Unk_DllSangoZukan_WidgetRow data_DllSangoZukan_0002C908[];
extern Unk_DllSangoZukan_WidgetRow data_DllSangoZukan_0002C978;
extern Unk_DllSangoZukan_WidgetRow data_DllSangoZukan_0002C9B0[];

#endif
