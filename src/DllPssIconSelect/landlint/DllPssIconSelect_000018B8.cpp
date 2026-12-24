//! DllPssIconSelect:0x000018B8 sub_DllPssIconSelect_000018B8
#include "types.h"
#include "DllPssIconSelect/Unk_DllPssIconSelect_Screen.h"

extern "C" {
void sub_DllPssIconSelect_000003C0(Unk_main_LytHolder *holder, u32 row, u32 id, u32 v);
void sub_DllPssIconSelect_000003C8(Unk_main_LytHolder *holder, u32 row, u32 id, u32 v);
void sub_DllPssIconSelect_000003D8(Unk_main_LytHolder *holder, u32 b, u32 c, u32 d, u32 e);
void sub_DllPssIconSelect_00000368(Unk_main_FadeStep_00365F90 *self, s32 end);
void sub_DllPssIconSelect_00002504(Unk_DllPssIconSelect_Panel *panel);
void *sub_DllPssIconSelect_00000418();
s32 sub_DllPssIconSelect_00000420(void *p);
void sub_DllPssIconSelect_00002304(Unk_DllPssIconSelect_Panel *panel, u32 id, u32 on);
void sub_DllPssIconSelect_00000428(Unk_DllPssIconSelect_Screen *self, u32 a, u32 b, u32 c);
void sub_DllPssIconSelect_000014BC(Unk_DllPssIconSelect_Screen *self);
void sub_DllPssIconSelect_00000430(Unk_DllPssIconSelect_Screen *self, u32 a1, u32 a2, u32 a3);
void sub_DllPssIconSelect_00000198(Unk_sub_main_004E7404_Arg0 *arg0);
}

extern const u32 data_DllPssIconSelect_00004198[];
extern const u32 data_DllPssIconSelect_000041D4[];
extern const Unk_DllPssIconSelect_PaneEntry data_DllPssIconSelect_00004210[];
extern const Unk_DllPssIconSelect_ItemEntry data_DllPssIconSelect_0000400C[];

static __forceinline void ResetPanel(Unk_DllPssIconSelect_Panel *panel) {
    panel->m_1C = 0;
    panel->m_1E = 0;
    panel->m_20 = 0;
    panel->m_22 = 0;
    panel->m_24 = 0;
    if (panel->m_14 != 0) {
        sub_DllPssIconSelect_00000368(panel->m_14, 1);
    }
}

static __forceinline void SetupModes(Unk_DllPssIconSelect_Screen *self, u8 mode) {
    if (mode == 0) {
            sub_DllPssIconSelect_00000428(self, 1, 6, 0);
            sub_DllPssIconSelect_00000428(self, 1, 2, 1);
            sub_DllPssIconSelect_00000428(self, 1, 4, 2);
            sub_DllPssIconSelect_00000428(self, 1, 8, 3);
    } else {
        sub_DllPssIconSelect_00000428(self, 1, 0xe, 0);
        if (mode == 1) {
            sub_DllPssIconSelect_00000428(self, 1, 0x12, 2);
            sub_DllPssIconSelect_00000428(self, 1, 0x1a, 5);
        } else {
            sub_DllPssIconSelect_00000428(self, 1, 0x12, 1);
            sub_DllPssIconSelect_00000428(self, 1, 0x1a, 4);
        }
    }
}

extern "C" void sub_DllPssIconSelect_000018B8(Unk_DllPssIconSelect_Screen *self, u8 mode) {
    self->m_78 = mode;
    for (s32 i = 0; i < 8; i++) {
        sub_DllPssIconSelect_000003C0(self->m_5C, 1, i, 0);
    }
    for (u32 i = 0; i < 8; i++) {
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, data_DllPssIconSelect_00004210[i].m_paneId, 0);
    }
    sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0x72, 0);
    sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0x74, 0);
    sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0x7a, 0);
    if (mode == 0) {
        sub_DllPssIconSelect_00000198(self->m_84);
        sub_DllPssIconSelect_000003D8(self->m_5C, 1, 0, 1, 1);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0xd, 1);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0, 1);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 1, 1);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0x1c, 0);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0x23, 0);
        ResetPanel(self->m_7C);
        sub_DllPssIconSelect_00002504(self->m_7C);
    } else {
        sub_DllPssIconSelect_000003D8(self->m_5C, 1, 1, 1, 1);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0xd, 0);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0, 0);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 1, 0);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0x1c, 1);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0x23, 1);
        sub_DllPssIconSelect_000003C8(self->m_5C, 1, 0x21, 0);
        ResetPanel(self->m_7C);
        sub_DllPssIconSelect_00002504(self->m_7C);
        if (sub_DllPssIconSelect_00000420(static_cast<Unk_DllPssIconSelect_App *>(sub_DllPssIconSelect_00000418())->m_1C->m_gameData->m_129A0) == 0) {
            for (u32 i = 0; i < 0xf; i++) {
                sub_DllPssIconSelect_00002304(self->m_7C, data_DllPssIconSelect_00004198[i], 1);
            }
        } else {
            for (u32 i = 0; i < 0xf; i++) {
                sub_DllPssIconSelect_00002304(self->m_7C, data_DllPssIconSelect_000041D4[i], 1);
            }
        }
    }
    SetupModes(self, mode);
    sub_DllPssIconSelect_00000428(self, 0, 0x8c, 9);
    sub_DllPssIconSelect_000014BC(self);
    Unk_DllPssIconSelect_Screen * self_in = self;
    for (u32 i = 0; i < 0xb; i++) {
        u32 id = data_DllPssIconSelect_0000400C[i].m_itemId;
        if (id == 0x25) {
            break;
        }
        sub_DllPssIconSelect_00000430(self_in, id, 0, 0);
    }
    sub_DllPssIconSelect_00000430(self_in, 0x33, 1, 1);
    if (mode == 0) {
        sub_DllPssIconSelect_00000430(self_in, 0, 1, 1);
        sub_DllPssIconSelect_00000430(self_in, 1, 1, 1);
    }
}
