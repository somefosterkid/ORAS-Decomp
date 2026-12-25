//@flags: fpreg
//! DllField:0x000E5728 sub_DllField_000E5728
#include "types.h"
#include "DllField/Unk_DllField_PokeMaker.h"
#include "DllField/FieldTurnStep.h"

extern "C" u32 sub_DllField_000025F8(u32 slot);
extern "C" const u8 data_DllField_000F101C[4];
extern "C" const u32 data_DllField_000F3848[6];
extern "C" const u32 data_DllField_000F3860[6];
extern "C" const u32 data_DllField_000F3878[6];
extern "C" const u32 data_DllField_000F3890[6][3];
extern "C" const u8 data_DllField_000F38D8[6][2];


static __forceinline u32 Pick(u32 r, const u8 *table, u32 n)
{
    u32 acc = 0;
    u32 ret = 0;
    for (u32 i = 0; i < n; i++) {
        acc += table[i];
        if (r < acc) {
            ret = i + 1;
            break;
        }
    }
    return ret;
}
static __forceinline s32 Vary(const Unk_DllField_PokeMaker *self, s32 level)
{
    u32 add = Pick(sub_DllField_00000BF8(100), data_DllField_000F101C, 4);
    if (self->m_flags & 0x40) {
        level += add;
    } else if (self->m_flags & 0x80) {
        level -= add;
    }
    if (level < 1) {
        level = 1;
    } else if (level > 100) {
        level = 100;
    }
    return level;
}

extern "C" void sub_DllField_000E5728(Unk_DllField_PokeMaker *self, u32 chain, u32 search, s32 level, u32 bonus, Unk_DllField_PokeRec *rec, u32 *isRare)
{
    u32 count = chain + 1;
    const u32 seen = search;
    if (count > 1) {
        level += (count - 1) / 5;
    }
    if (bonus) {
        level += 10;
    }
    level = Vary(self, level);
    u32 rank = 0;
    for (u32 i = 0; i < 6; i++) {
        if (data_DllField_000F3848[i] <= seen) {
            rank = i;
        }
    }
    u32 kind = 0;
    u32 kindRand = sub_DllField_00000BF8(100);
    if (data_DllField_000F3860[rank] > kindRand) {
        kind = 3;
    }
    u32 stars = 0;
    for (s32 i = 2; i >= 0; i--) {
        u32 starRand = sub_DllField_00000BF8(100);
        if (data_DllField_000F3890[rank][i] > starRand) {
            stars = i + 1;
            break;
        }
    }
    if (bonus) {
        stars++;
    }
    if (stars > 3) {
        stars = 3;
    }
    u32 rare = 0;
    u32 rareRand = sub_DllField_00000BF8(100);
    if (data_DllField_000F3878[rank] > rareRand) {
        rare = 1;
    }
    if (bonus) {
        rare = 1;
    }
    *isRare = rare;
    u32 item = 0;
    u8 r = sub_DllField_00000BF8(100);
    u8 sum = 0;
    for (u32 i = 0; i < 2; i++) {
        sum += data_DllField_000F38D8[rank][i];
        if (self->m_flags & 0x2000) {
            sum += 5;
        }
        if (r < sum) {
            { u32 rc = sub_DllField_000025F8((u8)(i + 0x11)); item = rc; }
            break;
        }
    }
    u32 sex = 0;
    double rate = 0.0;
    if (search > 200) {
        rate += search - 200;
        search = 200;
    }
    if (search > 100) {
        rate += (search - 100) * 2;
        search = 100;
    }
    if (search > 0) {
        rate += search * 6;
    }
    rate *= 0.01;
    u32 tries = ((self->m_flags >> 3) & 2) + 1;
    if (bonus) {
        tries += 4;
    }
    if (count == 50) {
        tries += 5;
    } else if (count == 100) {
        tries += 10;
    }
    for (u32 i = 0; i < tries; i++) {
        if (sub_DllField_00000BF8(10000) < rate) {
            sex = 1;
        }
    }
    u32 slot = 0;
    if (self->m_flags & 0x8000) {
        switch (self->m_92) {
        case 0:
            slot = 2;
            break;
        case 1:
            slot = 1;
            break;
        }
    }
    rec->m_item = item;
    rec->m_level = level;
    rec->m_sex = sex;
    rec->m_7 = kind;
    rec->m_11 = stars;
    rec->m_10 = slot;
}
