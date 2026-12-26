//@flags: O2
//! 0x003EFFAC sub_main_003EFFAC
#include "types.h"
#include "main/Unk_main_003EFFAC.h"
#include "DllField/FieldSmall.h"
#include "Unk_main_Timing.h"

extern "C" void sub_00126174(int, int, int);
extern "C" Unk_main_003EFFAC_Plant *sub_main_0045A534(FieldPartH *part, u16 index);
extern "C" void sub_main_004E8194(FieldPartH *part, u16 index, FieldEntryBuf *out);
extern "C" Unk_main_Timing *sub_main_0019C548(u16 kind);
extern "C" void sub_main_0045A63C(FieldPartH *part, u16 index, u16 kind, u8 value);
extern "C" int sub_main_0019C550(u8 stage);

static inline void Restart(FieldPartH *part, u16 index) {
    FieldPartH *part_s = part;
    FieldEntryBuf buf;
    sub_main_004E8194(part, index, &buf);
    u16 kind = buf.m_06;
    sub_main_0045A63C(part_s, index, kind, sub_main_0019C548(kind)->m_05);
}

static __forceinline u32 MinutesOf(u16 kind, u8 stage) {
    if (stage == 0) {
        return stage;
    }
    u16 kind_in = kind;
    u32 step = sub_main_0019C548(kind_in)->m_04 * 60;
    if (stage >= 6) {
        return step * 4 + 0xA8C0;
    }
    return step * (stage - 1);
}

static __forceinline u8 StageAt(u16 kind, u16 grown) {
    for (u32 stage = 6; stage != 0; stage--) {
        if (MinutesOf(kind, stage) <= grown) {
            return stage;
        }
    }
    return 0;
}

static __forceinline u32 Piece1(Unk_main_003EFFAC_Plant *plant) { return sub_main_0019C548(plant->m_6)->m_04 * 240 + 0xA8C0; }
extern "C" FieldWorld **sub_main_003EFFAC(void *self, FieldWorld **world, s32 minutes) {
    if (minutes <= 0) {
        return world;
    }
    FieldPartH *part = &(*world)->m_19ddc;
    for (u32 i = 0; i < 0x5A; i++) {
        Unk_main_003EFFAC_Plant *plant = sub_main_0045A534(part, i);
        if (plant->m_0 == 0) {
            continue;
        } else if (plant->m_0 >= 6) {
            sub_00126174(0, 0, 0);
            Restart(part, i);
        }
        s32 minutes_in = minutes;
        if (plant->m_c == 0) {
            u32 limit = Piece1(plant);
            u32 total = minutes_in + plant->m_2;
            if (total >= limit) {
                Restart(part, i);
            } else {
                plant->m_2 = total;
                u8 stage = StageAt(plant->m_6, plant->m_2);
                plant->m_0 = stage;
                if (sub_main_0019C550(stage)) {
                    if (plant->m_4 > minutes_in) {
                        plant->m_4 -= minutes_in;
                    } else {
                        plant->m_4 = 0;
                    }
                } else {
                    plant->m_4 = 0;
                }
            }
        }
    }
    return world;
}
