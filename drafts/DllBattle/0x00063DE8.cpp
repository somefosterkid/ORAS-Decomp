//@flags: fpreg
//! DllBattle:0x00063DE8 sub_DllBattle_00063DE8
#include "types.h"
#include "DllBattle/Unk_DllBattle_00063DE8.h"

extern "C" void *sub_DllBattle_00000508(void *a, u32 b);
extern "C" s32 sub_DllBattle_00001668(void *a0, void *a1, s32 a2);
extern "C" s32 sub_DllBattle_000D2094(void *a0);
extern "C" void sub_DllBattle_00064AAC(void *pane, s32 a, Unk_DllBattle_00063DE8_Text *src);

// the game copies the 0x14-byte result of sub_DllBattle_00001668 through a stack temporary
static __forceinline void LoadText(Unk_DllBattle_00063DE8_Text *text, void *data, s32 id) {
    Unk_DllBattle_00063DE8_Text made;
    sub_DllBattle_00001668(&made, data, id);
    *text = made;
}

static void sub_DllBattle_00063DE8_body(Unk_DllBattle_00063DE8_Self *self, u32 kind, u8 k0) {
    Unk_DllBattle_00063DE8_Self *self_s = self;
    if (kind != 0) {
        self->m_20->m_b7_0 = 1;
        void *data = sub_DllBattle_00000508(self_s->m_4->m_80, self_s->m_4->m_190->m_9b8);
    void *data_s = data;
        Unk_DllBattle_00063DE8_Text text;
        text.m_8 = k0;
        text.m_0 = k0;
        text.m_4 = k0;
        text.m_a = k0;
        // game zeroes +0xc and +0xe as u16 (strh): header needs m_c and m_e as u16
        switch (kind) {
        case 1:
            LoadText(&text, data, 0x11);
            break;
        case 3:
            LoadText(&text, data, 0x13);
            break;
        case 4:
            LoadText(&text, data, 0x14);
            break;
        case 5:
        case 6:
            if (sub_DllBattle_000D2094(self_s->m_c) != 0) {
                s32 val_2 = 0x16;
                LoadText(&text, data_s, val_2);
            } else {
                s32 val = 0x15;
                LoadText(&text, data_s, val);
            }
            break;
        case 2:
            LoadText(&text, data_s, 0x12);
            break;
        default:
            self_s->m_20->m_b7_0 = k0;
            break;
        }
        sub_DllBattle_00064AAC(self_s->m_20->vf10(0), 0, &text);
        return;
    }
    self_s->m_20->m_b7_0 = k0;
    return;
}

extern "C" void sub_DllBattle_00063DE8(Unk_DllBattle_00063DE8_Self *self, u32 kind) {
    sub_DllBattle_00063DE8_body(self, kind, 0);
}
