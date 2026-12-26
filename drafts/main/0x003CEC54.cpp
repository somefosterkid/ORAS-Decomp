//@flags: fpregNoai
//! 0x003CEC54 sub_main_003CEC54
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "Unk_Path003CF52C.h"

// kept for its caller
extern "C" const u8 data_00581C56[];
extern "C" const u8 data_00581C4E[];
extern "C" s8 sub_main_003DCF24(u8 x, s32 n, u8 unused2) {
    s32 n_c = n;
    u32 c = n_c < 0 ? 0u - (u32)n_c : (u32)n_c;
    if (n_c < 0) {
        u32 c = -n_c;
        for (u32 i = 0; i < c; i++) {
            x = data_00581C56[x];
        }
    } else {
        for (u32 i = 0; i < (u32)n_c; i++) {
            x = data_00581C4E[x];
        }
    }
    return x;
}

extern "C" s32 sub_main_003CF618(const Unk_Path003CF52C *path, const GridPoint *pos, u8 dir);
extern "C" s32 sub_main_003F189C(Vec3 *, u8 *);
extern "C" u8 data_00581C90[];
extern "C" u8 data_00581C98[];
extern "C" s16 data_00586EA8[];
extern "C" s16 data_00586EB8[];

static __forceinline s32 OffsetX(const u8 & dir) {
    if (dir < 8) {
        return data_00586EA8[dir];
    }
    return 0;
}

static __forceinline s32 OffsetZ(const u8 & dir) {
    if (dir < 8) {
        return data_00586EB8[dir];
    }
    return 0;
}

static __forceinline bool IsDir45(u8 dir) {
    return dir == 4 || dir == 5;
}

static __forceinline bool IsDir67(u8 dir) {
    return dir == 6 || dir == 7;
}

// the direction of the best free step from the start towards the goal, 9 = none
static __forceinline u8 Step1(Unk_Path003CF52C * &path, s32 arg2, Vec3 &diff, s32 length, u8 *dirs) {
    u8 *dirs_s = dirs;
    u16 dist[8];
    for (s32 i = 0; i < 8; i++) {
        dist[i] = 0xFFFF;
        if (arg2 == 0) {
            if (IsDir45(dirs[i])) {
                continue;
            }
            if (IsDir67(dirs[i])) {
                continue;
            }
        }
        if (!sub_main_003CF618(path, &path->m_14, dirs[i])) {
            s32 x = path->m_14.x + OffsetX(dirs[i]);
            s32 z = path->m_14.y + OffsetZ(dirs_s[i]);
            dist[i] = (u16)(fabsf((f32)(path->m_1C.x - x)) + fabsf((f32)(path->m_1C.y - z)));
        }
    }
    u32 best = 0xFFFF;
    u8 result = 9;
    for (u32 i = 0; i < 8; i++) {
        if (dist[i] < best) {
            best = dist[i];
            result = dirs_s[i];
        }
    }
    if (fabsf(diff.x) <= 1.0f && fabsf(diff.z) <= 1.0f && length <= (s32)best) {
        return 9;
    }
    return result;
}
extern "C" u8 sub_main_003CEC54(Unk_Path003CF52C *path, s32 arg1, s32 arg2) {
    const u8 *table = arg1 != 0 ? data_00581C90 : data_00581C98;
    Vec3 diff;
    diff.Set(0.0f, 0.0f, 0.0f);
    diff.x = (f32)(path->m_1C.x - path->m_14.x);
    diff.z = (f32)(path->m_1C.y - path->m_14.y);
    s32 length = (s32)(fabsf(diff.z) + fabsf(diff.x));
    if (length == 0) {
        return 9;
    }
    u8 dir;
    sub_main_003F189C(&diff, &dir);
    u8 dirs[8];
    for (u32 i = 0; i < 8; i++) {
        u8 d = dir;
        u8 id = table[i];
        s32 rot = 0;
        switch (d) {
        case 5:
            rot = 1;
            break;
        case 3:
            rot = 2;
            break;
        case 7:
            rot = 3;
            break;
        case 1:
            rot = 4;
            break;
        case 6:
            rot = -3;
            break;
        case 2:
            rot = -2;
            break;
        case 4:
            rot = -1;
            break;
        }
        dirs[i] = sub_main_003DCF24(id, rot, d);
    }
    return Step1(path, arg2, diff, length, dirs);
}
