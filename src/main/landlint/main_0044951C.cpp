//! 0x0044951C sub_main_0044951C
#include "types.h"
#include "main/sub_main_001F1634.h"
#include "main/sub_main_001F1618.h"
#include "main/sub_main_001F1518.h"
#include "main/sub_main_004F2E34.h"
#include "main/sub_main_003016E0.h"
#include "main/sub_main_002DC044.h"
#include "main/sub_main_004A79AC.h"
#include "main/sub_main_004603DC.h"
#include "main/Unk_main_FieldHolder.h"
#include "proto/sub_0014E380.h"

extern const u8 data_00589AAC[];

extern "C" void sub_main_0044951C(void)
{
    u32 id;
    Unk_sub_001F1634_Arg0 info;
    u32 text[5];
    u8 record[0x84];
    sub_main_004F2E34(sub_main_001F1634(&info)->m_24);
    int kHeld0 = 0;
    const u32 none = kHeld0;  // needed for the match
    if ((s32)(sub_main_001F1618(&info) & 0x80000000) < kHeld0)
        return;
    id = none;
    if ((s32)(sub_main_001F1518(&id) & 0x80000000) < kHeld0)
        return;
    text[0] = none;
    text[1] = none;
    text[2] = none;
    text[3] = none;
    text[4] = none;
    sub_main_003016E0(record, sizeof(record));
    sub_main_002DC044(text, 0x12, data_00589AAC, info.m_24[0], info.m_24[1], info.m_24[2], info.m_24[3], info.m_24[4], info.m_24[5]);
    sub_main_004A79AC(&info, record);
    Unk_main_FieldWorld *world = *static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00;
    sub_main_004603DC(world->m_17788.m_0, record, text, id);
}
