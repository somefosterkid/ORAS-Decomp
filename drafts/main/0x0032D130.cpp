//@flags: fpreg
//! 0x0032D130 sub_main_0032D130
#include "types.h"
#include "Unk_main_vtable_005DC360.h"
#include "Unk_main_vtable_005DC3E8.h"
#include "main/Unk_StrmPrepare.h"

class Unk_main_vtable_005DC1FC;
extern "C" {
void sub_main_0032F804(Unk_main_vtable_005DC3E8 *strm, void *pool, s32 a, s32 b, f32 pitch, const Unk_StrmTrack *tracks, s32 format, s32 loop, s32 loopStart, s32 loopEnd, u8 c, const u8 *d);
const char *sub_main_004BEB10(Unk_main_vtable_005DC1FC *archive, u32 id);
const char *sub_main_00174BB0(Unk_main_vtable_005DC1FC *archive, u32 fileId, char *buf, u32 size, u32 a, u32 b, s32 c, s32 d);
void sub_main_0032F8D8(Unk_main_vtable_005DC3E8 *strm, u32 type, u32 offset, const char *path);
void sub_main_0032ED98(Unk_main_vtable_005DC398 *sound, f32 vol);
void sub_main_00136740(Unk_main_vtable_005DC398 *sound, u8 v);
void sub_main_0032EA78(Unk_main_vtable_005DC398 *sound, u8 v);
}
extern const char data_005BB31C[];

static inline const char *Unk_openByHook(Unk_SoundFileHook *hook, char *buf, u32 size, const char *name, const char *ext) {
    if (!hook->m_4) {
        return 0;
    }
    return hook->vf5(buf, size, name, ext);
}

static inline void StartAtBegin(u8 &unit, s32 &offset) {
    unit = 0;
    offset = 0;
}



static inline void Unk_setCommonParam(Unk_main_vtable_005DC3E8 *sound, const Unk_StrmSoundInfo *info) {
    sub_main_0032ED98(sound, info->m_10 * (1.0f / 127));
    sub_main_00136740(sound, info->m_14);
    sub_main_0032EA78(sound, info->m_15);
}



extern "C" s32 sub_main_0032D130(Unk_main_vtable_005DC360 *player, Unk_main_vtable_005DC3E8 *strm, const Unk_StrmSoundInfo *info, const Unk_StrmData *data, const Unk_StrmLoopInfo *loopInfo, s32 offsetType, s32 offset, const s32 *arg7) {
    s32 loop;
    u8 type;
    s32 loopStart;
    const char *path;
    Unk_SoundFileHook *hook;
    s32 format;
    if (data->m_3f == 1) {
        format = 0;
    } else if (data->m_3f != 2) {
        return 0xff;
    } else {
        format = 1;
    }
    Unk_StrmTrack tracks[4];
    for (s32 n = 4, i = 0; n != 0; --n, ++i) {
        tracks[i].m_0 = data->m_4[i].m_0;
        tracks[i].m_1 = data->m_4[i].m_1;
        tracks[i].m_2 = data->m_4[i].m_2;
        tracks[i].m_3 = data->m_4[i].m_3;
        tracks[i].m_a = data->m_4[i].m_a;
        tracks[i].m_4 = data->m_4[i].m_4;
        tracks[i].m_5[0] = data->m_4[i].m_5[0];
        tracks[i].m_5[1] = data->m_4[i].m_5[1];
        tracks[i].m_7 = data->m_4[i].m_7;
        tracks[i].m_8 = data->m_4[i].m_8;
        tracks[i].m_9 = data->m_4[i].m_9;
        tracks[i].m_b[0] = data->m_4[i].m_b[0];
        tracks[i].m_b[1] = data->m_4[i].m_b[1];
    }
    loop = 0;
    loopStart = 0;
    s32 loopEnd = -1;
    if (loopInfo) {
        loop = loopInfo->m_0;
        if (loop) {
            loopStart = loopInfo->m_4;
            loopEnd = loopInfo->m_8;
        }
    }
    sub_main_0032F804(strm, player->m_d8, data->m_2, data->m_0, data->m_38, tracks, format, loop, loopStart, loopEnd, data->m_3c, data->m_3d);
    switch (offsetType) {
    case 0:
        type = 1;
        break;
    case 1:
        StartAtBegin(type, offset);
        break;
    case 2:
        type = 0;
        break;
    default:
        StartAtBegin(type, offset);
        break;
    }
    path = 0;
    char *buf = strm->m_2a2c;
    hook = player->m_114;
    if (hook) {
        path = Unk_openByHook(hook, buf, 0x200, sub_main_004BEB10(player->m_4, strm->m_ac), data_005BB31C);
    }
    if (!path) {
        s32 x = 0;
        if (arg7) {
            x = *arg7;
        }
        const Unk_main_vtable_005DC3E8 *sound2 = strm;
        if (sound2->m_2c30 && sound2->m_2c34) {
            const s32 d = 0;
            path = sub_main_00174BB0(player->m_4, info->m_0, buf, 0x200, sound2->m_2c30, sound2->m_2c34, x, d);
        } else {
            s32 z = 0;
            path = sub_main_00174BB0(player->m_4, info->m_0, buf, 0x200, z, z, x, z);
        }
    }
    sub_main_0032F8D8(strm, type, offset, path);
    Unk_setCommonParam(strm, info);
    return 0;
}
