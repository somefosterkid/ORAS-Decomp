//! 0x004D8AF8 sub_main_004D8AF8
#include "types.h"
#include "main/Unk_main_004D8AF8.h"
#include "DllBattleVideoPlayer/Sheet.h"
extern const u16 data_00586C50[50];
extern "C" s32 sub_main_004D8AF8(const Unk_main_004D8AF8 *self) {
    u16 id = self->m_c;
    u16 tbl[50];
    sub_00145334(tbl, data_00586C50, sizeof(tbl));
    for (s32 i = 0; i < 49; i++) {
        if (tbl[i] == id)
            return 1;
    }
    return 0;
}
