//! DllBattle:0x00011CA8 sub_DllBattle_00011CA8
#include "types.h"
#include <string.h>
#include "DllBattle/BtlSetupProc.h"

static __forceinline void Store(BtlSetupCommand &c, const u8 *data, u32 size) {
    if (size >= sizeof(c.m_data)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    sub_DllBattle_00000430(c.m_data, data, size);
    c.m_size = size;
    c.m_1[0] = 0;
    c.m_1[1] = 0;
    c.m_1[2] = 0;
    c.m_1[3] = 0;
    c.m_1[4] = 0;
}

// next record: head byte (type in the top 3 bits, word count below), then the words
static __forceinline bool Read(const BtlSetupCommand &c, u32 &pos, u8 &type, u8 &count, s32 *words) {
    if (pos == 0) {
        pos = 2;
    }
    if (pos >= c.m_size) {
        return false;
    }
    u8 head = c.m_data[pos];
    count = head & 0x1f;
    type = head >> 5;
    if (type >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (count > 5) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u32 n = count;
    pos++;
    u32 bytes = n * sizeof(s32);
    const u8 *list1 = c.m_data;
sub_DllBattle_00000430(words, &list1[pos], bytes);
    pos += bytes;
    return true;
}

extern "C" void sub_DllBattle_00011CA8(BtlSetupProc *self, const u8 *data, u32 size) {
    u32 pos = 0;
    memset(self->m_argCount, 0, sizeof(self->m_argCount));
    Store(self->m_command, data, size);
    s32 words[5];
    u8 type;
    u8 count;
    while (Read(self->m_command, pos, type, count, words)) {
        for (u32 i = 0; i < count; i++) {
            self->m_args[type].m_value[i] = words[i];
        }
        self->m_argCount[type] = count;
    }
}
