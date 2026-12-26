#ifndef DLLFIELD_FIELDPOOLSPAWN_H
#define DLLFIELD_FIELDPOOLSPAWN_H

#include "types.h"
#include "DllField/FieldPoolState.h"

#if !defined(__ARMCC_VERSION) && !defined(__value_in_regs)
#define __value_in_regs
#endif

// What the two spawn functions of the field pool read: the looked-up resource and the made object.
struct FieldSpawnParam
{
    u8 unk_00[6];
    u8 m_06;
    u8 unk_07[8];
    u8 m_0f;
    u8 unk_10;
    u8 m_11;
};

struct FieldSpawnEntry
{
    u32 m_00;       // the id searched for (DllField 0008114C)
    u8 unk_04[8];
    u32 m_0c;
    u8 unk_10[4];
    u8 m_14;
    u8 unk_15[3];
    FieldSpawnParam* m_18;
    u8 m_1c;
};

struct FieldSpawnModel;
struct FieldSpawnShadow;

struct FieldSpawnRes
{
    FieldSpawnEntry* m_00;
    u8 m_04;
    u8 unk_05[3];
    u8 m_08[0x4C];
    u8 m_54[4];
};

struct Unk_DllHologramMail_Anim;
struct Unk_DllHologramMail_AnimList;

// the one model or the model list of a spawned object
struct FieldSpawnModels
{
    u8 unk_00[8];
    Unk_DllHologramMail_Anim* m_08;
    Unk_DllHologramMail_AnimList* m_0c;
};

struct FieldSpawnObj
{
    u8 unk_00[0x140];
    u32 m_140;
    u8 unk_144[0xB0];
    FieldSpawnModels m_1f4;
};

struct FieldSpawnArea
{
    f32 base;
    f32 x;
    f32 y;
    f32 z;
    FieldSpawnArea(f32 base_, f32 x_, f32 y_, f32 z_) : base(base_), x(x_), y(y_), z(z_) {}
};

// __aeabi_uidivmod (imported by this module): quotient in r0, remainder in r1
struct FieldSpawnDivMod
{
    u32 quot;
    u32 rem;
};

extern "C" {
__value_in_regs FieldSpawnDivMod sub_DllField_00001970(u32 value, u32 divisor);
extern const u8 data_DllField_000F4948[3];
void sub_DllField_00000330(u32 a, u32 b, u32 c);
s64 sub_DllField_00002170(void);
void sub_DllField_00080A1C(FieldPoolState* pool, FieldSpawnObj* obj);
// caller loads the XY pair with ldrd r2,r3
//softfp-evidence: 0x00067AA4
__softfp void sub_DllField_00080B04(FieldSpawnObj* obj, void* shadow, FieldPoolXY xy, bool flag);
s32 sub_DllField_0008097C(s64* value, s32 shift, s64 magic, s32 count);
FieldSpawnRes* sub_DllField_00081040(FieldPoolState* pool, u32 id);
FieldSpawnObj* sub_DllField_0008109C(FieldPoolState* pool, u32* out);
int sub_DllField_0008114C(FieldPoolState* pool, u32 id);
u32 sub_DllField_0008B71C(void);
}

inline s32 FieldSpawnKindIndex(s32 v)
{
    if (v < 0) {
        v = 0;
    }
    if (v >= 0xD) {
        v = 3;
    }
    return v;
}

inline s32 FieldSpawnKind(s32 v)
{
    if (v == 4 || v == 5 || v == 6 || v == 7) {
        return 1;
    }
    if (v == 8) {
        return 2;
    }
    if (v == 9) {
        return 3;
    }
    return 0;
}

inline bool FieldSpawnOverBudget(FieldPoolState* pool, u32 maxCount)
{
    return sub_DllField_0008B71C() >= maxCount || (u32)pool->m_2ec0 >= 4000;
}

inline u32 FieldSpawnCount(FieldPoolState* pool, u32 type)
{
    if (type < 3) {
        return pool->m_2ea4[type];
    }
    sub_DllField_00000330(0, 0, 0);
    return 0;
}

inline void FieldSpawnAdvance(FieldPoolState* pool, u32 type)
{
    if (type < 3) {
        const u8* limits = data_DllField_000F4948;
        u8& count = pool->m_2ea4[type];
        count++;
        count = sub_DllField_00001970(count, limits[type]).rem;
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}

inline s64 FieldSpawnTickToNs(s64 t)
{
    return t * 3 + (t >> 32) * 0xBAD34AEELL + (s64)(((u64)(u32)t * 0xBAD34AEEULL) >> 32);
}

#endif
