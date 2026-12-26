//! DllBattle:0x00011CA8 sub_DllBattle_00011CA8
#include "types.h"
#include "DllBattle/BtlSetupProc.h"
#include "BattleTeamLink.h"

extern "C" void sub_DllBattle_00000430(void *dst, const void *src, u32 n);

static __forceinline u32 Step1(BtlSetupProc * &self, u32 pos, s32 *words, u8 count, u8 type) {
    s32 * words_in = words;
    sub_DllBattle_00000430(words_in, &self->m_command.m_data[pos], (u32)(count * sizeof(s32)));
    pos += (u32)(count * sizeof(s32));
    for (u32 i = 0; i < count; i++) {
        self->m_args[type].m_value[i] = words[i];
    }
    return pos;
}
extern "C" void sub_DllBattle_00011CA8(BtlSetupProc *self) {
    u32 pos = 0;
    s32 words[5];
    for (;;) {
        if (pos == 0) {
            pos = 2;
        }
        if (pos >= self->m_command.m_size) {
            return;
        }
        u8 head = self->m_command.m_data[pos];
        u8 count = head & 0x1f;
        u8 type = head >> 5;
        if (type >= 4) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (count > 5) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        pos++;
        pos = Step1(self, pos, words, count, type);
        self->m_argCount[type] = count;
    }
}
