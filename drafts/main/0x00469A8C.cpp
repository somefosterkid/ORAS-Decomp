//! 0x00469A8C sub_main_00469A8C
#include "types.h"
#include "proto/sub_main_004D2720.h"
#include "main/sub_main_003B42A0.h"
#include "main/Unk_data_0058A134.h"

extern "C" void sub_00126174(...);
extern "C" void sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" void sub_main_00467C44(s32 a, const wchar_t *fmt, ...);
extern "C" u32 sub_main_0048AF80(s32 max);

extern "C" void sub_main_00469A8C(void *self, s32 idKind, s32 idValue, s32 idBit, s32 idLevel, u32 kind, s32 value, s32 force, s32 trade) {
    u32 now;
    u32 level;
    u32 newLevel;
    u32 roll;
    u32 rate;
    u32 oldRand;
    u32 newRand;
    u32 next;
    s32 count;
    s32 i;
    s32 pick;
    s32 n;
    s32 bit;
    if (kind != 0 && kind < 0x46) {
        s32 arg3_1 = idKind;
        now = sub_main_004D2720(self, arg3_1);
        level = sub_main_004D2720(self, idLevel);
        newLevel = (&data_0058A134[kind])->m_0;
        const s32 &k = 100;
        roll = sub_main_0048AF80(k) + 1;
        rate = (&data_0058A134[kind])->m_4;
        oldRand = sub_main_0048AF80(0x100);
        newRand = sub_main_0048AF80(0x100);
        u32 arg1_4 = kind;
        u32 arg1_5 = newLevel;
        u32 arg2_3 = level;
        sub_00126174(0, L"...", now, arg2_3, arg1_4, arg1_5);
        if ((&data_0058A134[kind])->m_c == 1) {
            if (trade != 0) {
                if (now == 0) {
                    sub_00126174(0, 0, 0);
                    force = 1;
                } else {
                    if ((&data_0058A134[kind])->m_8 == 1) {
                        sub_main_00467C44(0, L"...");
                        return;
                    }
                }
            } else if (now == 0) {
                force = 1;
                sub_00126174(0, L"...");
            }
        }
        if ((&data_0058A134[kind])->m_8 == 1 || force != 0) {
            sub_00126174(0, L"...");
        } else {
            if (roll > rate) {
                sub_main_00467C44(0, L"...", rate, roll);
                return;
            }
            if (now == 0) {
                sub_00126174(0, L"...");
            } else if (level >= 7) {
                sub_main_00467C44(0, L"...");
                return;
            } else if (now == kind) {
                sub_main_00467C44(0, L"...");
                return;
            } else if (level > newLevel + 2) {
                sub_main_00467C44(0, L"...", level, newLevel + 2);
                return;
            } else if (level * oldRand >= newLevel * newRand) {
                if ((next = level + 1) >= 7) {
                    next = 7;
                }
                sub_00126174(0, L"...", next);
                sub_main_003B42A0(self, idLevel, next);
                return;
            }
        }
        sub_00126174(0, L"...");
        count = 0;
        for (i = 0; i < 32; i++) {
            if ((&data_0058A134[kind])->m_18 & (1 << i)) {
                count++;
            }
        }
        if (count != 0) {
            pick = sub_main_0048AF80(count);
            n = 0;
            for (bit = 0; bit < 32; bit++) {
                if ((&data_0058A134[kind])->m_18 & (1 << bit)) {
                    if (n == pick) {
                        sub_main_003B42A0(self, idKind, kind);
                        sub_main_003B42A0(self, idValue, value);
                        sub_main_003B42A0(self, idBit, bit);
                        sub_main_003B42A0(self, idLevel, newLevel);
                        return;
                    }
                    n++;
                }
            }
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
