//@flags: fpreg
//! 0x0030C59C sub_main_0030C59C
#include "types.h"
#include "MathTypes.h"
#include "nw_gfx_SceneNodeDtor.h"

using namespace nw::gfx;
extern "C" f32 sub_main_0016C020(f32 x);

static inline u32 FloatBits(f32 x) { return *reinterpret_cast<u32 *>(&x); }
static inline u32 ToFixed13(f32 x) {
    x += 2.0f;
    x *= 2048.0f;
    if (x < 0.0f) {
        x = 0.0f;
    } else if (x >= 8192.0f) {
        x = 8191.0f;
    }
    return static_cast<s32>(x - 4096.0f) & 0x1fff;
}
static inline u32 ToFixed11(f32 x) {
    if (x <= 0.0f || (FloatBits(x) << 1) >> 24 == 0xff) {
        return 0;
    }
    x *= 2048.0f;
    if (x >= 2048.0f) {
        return 0x7ff;
    }
    return static_cast<u32>(x);
}
static inline ResRef<u32> Commands(ResFogTableData *table) { return ResOffsetRef<u32>(&table->m_Commands.m_Offset); }

static inline f32 FogDepth(const SceneNode005DBC04 *fog, const Mtx44 *projection, s32 i) {
    if (fog->m_WScale == 0.0f) {
        const f32 z = i * -0.0078125f;
        return (-projection->m[2][3] - projection->m[2][2] * z) / (projection->m[3][3] + projection->m[3][2] * z);
    }
    const f32 ratio = i * 0.0078125f;
    const f32 range = fog->m_Far - fog->m_Near;
    return fog->m_Near + ratio * range;
}
static inline f32 FogValue(const ResFogUpdaterData *updater, f32 depth) {
    if (depth <= updater->m_MinDepth) {
        return 1.0f;
    }
    if (depth > updater->m_MaxDepth) {
        return 0.0f;
    }
    switch (static_cast<u8>(updater->m_TypeInfo)) {
    case ResFogUpdaterData::MODE_LINEAR:
        return (updater->m_MaxDepth - depth) / (updater->m_MaxDepth - updater->m_MinDepth);
    case ResFogUpdaterData::MODE_EXPONENT: {
        const f32 distance = depth - updater->m_MinDepth;
        return sub_main_0016C020(-distance * updater->m_Density / (updater->m_MaxDepth - updater->m_MinDepth));
    }
    case ResFogUpdaterData::MODE_EXPONENT_SQUARE: {
        const f32 t = (depth - updater->m_MinDepth) * updater->m_Density / (updater->m_MaxDepth - updater->m_MinDepth);
        return sub_main_0016C020(-(t * t));
    }
    default:
        return depth;
    }
}

static inline int G6H_30C59C_575();
//! 0x0030C59C sub_main_0030C59C
extern "C" void sub_main_0030C59C(SceneNode005DBC04 *fog, ResFogTableData *table, const ResFogUpdaterData *updater, const Mtx44 *projection) {
    const Mtx44* projection_c45;
    ResFogTableData* table_c32 = table;
    ResFogTableData* table_c21 = table_c32;
    SceneNode005DBC04* fog_c18 = fog;
    ResFogTableData* table_c4;
    s32 count = 0;
    const Mtx44*projection_c = projection;
    int k72 = 0x07FF00E8;
    
    f32 previous = 0.0f;
    int k89 = G6H_30C59C_575();
    table_c4 = table_c21;
    Commands(table_c4).m_Data[0] = 0;
    int k89_t48 = k89;
    ResFogTableData * table_c4_t72 = table_c4;
    Commands(table_c4_t72).m_Data[1] = k89_t48;
    const Mtx44 * projection_c_t32 = projection_c;
    const Mtx44 * projection_c_t32_t19 = projection_c_t32;
    projection_c45 = projection_c_t32_t19;
    int k72_t73 = k72;
    Commands(table_c4).m_Data[3] = k72_t73;
    for (s32 i = 0; static_cast<u32>(i) <= 0x80; ++i) {
        const f32 value = FogValue(updater, FogDepth(fog_c18, projection_c45, i));
        if (0 < i) {
            const u32 command = ToFixed13(value - previous) | (ToFixed11(previous) & 0x7ff) << 13;
            const s32 index = 0 == count ? 2 : count + 3;
            count++;
            const u32 command_t95 = command;
            Commands(table_c4).m_Data[index] = command_t95;
        }
        previous = value;
    }
}
static inline int G6H_30C59C_575() { return 0x000F00E6; }

