//@flags: fpreg
//! DllConfig:0x00002C1C sub_DllConfig_00002C1C
#include "types.h"
#include "DllConfig/sub_DllConfig_00000190.h"
#include "proto/sub_DllConfig_00000188.h"
#include "DllConfig/sub_DllConfig_000002F0.h"
#include "DllConfig/sub_DllConfig_00000390.h"
#include "DllConfig/sub_DllConfig_000003A0.h"
#include "DllConfig/sub_DllConfig_000003E0.h"
#include "DllConfig/sub_DllConfig_000004B8.h"
#include "DllConfig/ConfigMenuView.h"
extern s8 data_DllConfig_00004004[];

static __forceinline void SetRowNumber(s32 number, ConfigMenuView *self, Unk_StrBuf_00139A34 *text) {
    sub_DllConfig_000003A0(self->m_30, number, text);
}

extern "C" void sub_DllConfig_00002C1C(ConfigMenuView *self) {
    ConfigCursor *position = self->m_24;
    u8 tab = *position->m_1c;
    u8 row = *(position->m_1c + (tab + 1));
    if (self->m_28 != tab || self->m_29 != row) {
        if (tab == 5) {
            if (row == 0) {
                self->m_30 = self->m_34;
            } else if (row == 1) {
                self->m_30 = self->m_38;
            }
        }
        void *layout = sub_DllConfig_00000188(self->m_8, 0);
        if (tab < 6) {
            sub_DllConfig_00000190(self->m_1c, layout, 7);
            if (tab != 0) {
                sub_DllConfig_000003E0(self->m_1c, layout, 5);
                sub_DllConfig_000002F0(self->m_1c, layout, 3, self->m_30, data_DllConfig_00004004[tab]);
            } else {
                sub_DllConfig_00000190(self->m_1c, layout, 5);
                Unk_StrBuf_00139A34 *text = sub_DllConfig_00000390(self->m_1c, 0);
                SetRowNumber(data_DllConfig_00004004[0], self, text);
                self->m_2c->vf4(text);
                const u8 *list = self->m_24->m_1c;
                sub_DllConfig_000004B8(self->m_2c, list[1], 1);
                self->m_2c->vf5();
            }
        } else {
            sub_DllConfig_000003E0(self->m_1c, layout, 7);
        }
    } else if (tab == 0) {
        self->m_2c->vf5();
    }
    self->m_28 = tab;
    self->m_29 = row;
}
