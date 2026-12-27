//! 0x0032C1A4 sub_main_0032C1A4
#include "types.h"
#include "Unk_main_vtable_005DC1FC.h"
#include "Unk_main_vtable_005DC1A4.h"
#include "Unk_main_vtable_005DC360.h"
#include "Unk_main_vtable_005DC3E8.h"
#include "Unk_main_vtable_005DC848.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/Unk_StrmPrepare.h"
#include "main/Unk_sub_0032A904_Arg0.h"
#include "nw/snd/SoundPlayer.h"
#include "nw/snd/SoundSetup.h"

extern "C" {
bool sub_main_0013ECE0(Unk_main_vtable_005DC1FC *archive);
void sub_main_0032A904(Unk_sub_0032A904_Arg0 *handle);
void sub_main_0032A940(Unk_sub_0032A904_Arg0 *handle, Unk_main_vtable_005DC398 *sound);
const char *sub_main_004BEB10(Unk_main_vtable_005DC1FC *archive, u32 id);
s32 sub_main_00152EFC(Unk_main_vtable_005DC1FC *archive, u32 id);
bool sub_main_001529E0(Unk_main_vtable_005DC1FC *archive, u32 id, Unk_StrmSoundInfo *info);
bool sub_main_00152A38(Unk_main_vtable_005DC1FC *archive, u32 id, Unk_SeqSoundInfo *info);
bool sub_main_00152A90(Unk_main_vtable_005DC1FC *archive, u32 id, Unk_WaveSoundInfo *info);
bool sub_main_004BEC50(Unk_main_vtable_005DC1FC *archive, u32 id, Unk_StrmData *info);
bool sub_main_004BECA8(Unk_main_vtable_005DC1FC *archive, u32 id, Unk_StrmLoopInfo *info);
s32 sub_main_0032EE24(const Unk_AmbientInfo *ambient, u32 id);
bool sub_main_0032AA6C(Unk_SoundPlayer *player, s32 priority);
bool sub_main_0032A9AC(Unk_SoundPlayer *player, Unk_main_vtable_005DC398 *sound);
bool sub_main_00330EE8(Unk_ActorPlayer *player, s32 priority);
bool sub_main_00330E18(Unk_ActorPlayer *player, Unk_main_vtable_005DC398 *sound);
void sub_main_0032EC9C(Unk_main_vtable_005DC398 *sound, const Unk_AmbientInfo *ambient);
void sub_main_0032ECE8(Unk_main_vtable_005DC398 *sound, s32 value);
void sub_main_0032ED98(Unk_main_vtable_005DC398 *sound, f32 volume);
void sub_main_00136740(Unk_main_vtable_005DC398 *sound, u8 mode);
void sub_main_0032EA78(Unk_main_vtable_005DC398 *sound, u8 curve);
void sub_main_0032EDF4(Unk_main_vtable_005DC398 *sound, s32 priority);
s32 sub_main_0032D664(Unk_main_vtable_005DC360 *self, Unk_main_vtable_005DC4B4 *sound, const Unk_StrmSoundInfo *info,
                     const Unk_SeqSoundInfo *seqInfo, s32 offsetType, s32 offset, const Unk_SeqStartInfo *start);
s32 sub_main_0032D130(Unk_main_vtable_005DC360 *self, Unk_main_vtable_005DC3E8 *sound, const Unk_StrmSoundInfo *info,
                     const Unk_StrmData *data, const Unk_StrmLoopInfo *loop, s32 offsetType, s32 offset, const s32 *start);
s32 sub_main_0032BF40(Unk_main_vtable_005DC360 *self, Unk_main_vtable_005DC848 *sound, const Unk_StrmSoundInfo *info,
                     const Unk_WaveSoundInfo *waveInfo, s32 offsetType, s32 offset, const Unk_WaveStartInfo *start);
}
extern const char data_005BB314[];
extern const char data_005BB318[];
extern const char data_005BB322[];
extern const char data_005BB328[];

template <typename Sound>
static inline Sound *AllocSound(Unk_SoundManager<Sound> *manager, u32 id, s32 priority, s32 ambientPriority,
                                const Unk_AmbientInfo *ambient) {
    Sound *sound = manager->Alloc(priority, ambientPriority);
    if (sound == 0) {
        return 0;
    }
    sound->SetId(id);
    if (ambient != 0) {
        sub_main_0032EC9C(sound, ambient);
    }
    return sound;
}

static inline void ReadStartInfo(const Unk_SoundStartInfo *start, s32 &offsetType, s32 &offset, s32 &priority, u32 &playerId, u32 &actorPlayerId, const Unk_SeqStartInfo *&seqStart, const s32 *&strmStart, const Unk_StrmData *&strmData, const Unk_WaveStartInfo *&waveStart) {
    if (start != 0) {
        if (start->m_0 & 1) {
            offsetType = start->m_4;
            offset = start->m_8;
        }
        if (start->m_0 & 4) {
            priority = start->m_10;
        }
        if (start->m_0 & 2) {
            playerId = start->m_c;
        }
        if (start->m_0 & 8) {
            actorPlayerId = start->m_14;
        }
        if (start->m_0 & 0x10) {
            seqStart = &start->m_18;
        }
        if (start->m_0 & 0x20) {
            strmStart = &start->m_30;
        }
        if (start->m_0 & 0x200) {
            strmData = &start->m_34;
        }
        if (start->m_0 & 0x40) {
            waveStart = &start->m_74;
        }
    }
}

extern "C" u8 sub_main_0032C1A4(Unk_main_vtable_005DC360 *self, Unk_sub_0032A904_Arg0 *handle, u32 id,
                                const Unk_AmbientInfo *ambient, Unk_main_vtable_005DC1A4 *actor, bool hold,
                                const Unk_SoundStartInfo *start) {
    if (self->m_4 == 0 || !sub_main_0013ECE0(self->m_4)) {
        return 11;
    }
    if (handle->m_0 != 0) {
        sub_main_0032A904(handle);
    }
    Unk_StrmSoundInfo info;
    const char *label = sub_main_004BEB10(self->m_4, id);
    bool disabled = false;
    s32 type;
    if (self->m_114 != 0 && self->m_114->IsEnabled() && label != 0) {
        self->m_114->vf3();
        if (!self->m_114->IsTargetItem(label)) {
            disabled = true;
            self->m_4->m_8->SetEnabled(false);
            self->m_114->SetEnabled(false);
            type = sub_main_00152EFC(self->m_4, id);
        } else {
            type = self->m_4->m_8->GetSoundType(label);
            bool exists;
            switch (type) {
            case 1:
                s32 h0 = self->m_114->Find(label, data_005BB318, data_005BB328) != 0;
                exists = h0;
                disabled = !exists;
                break;
            case 2:
                disabled = false;
                break;
            case 3:
                exists = self->m_114->Find(label, data_005BB314, data_005BB322) != 0;
                disabled = !exists;
                break;
            }
            if (disabled) {
                self->m_4->m_8->SetEnabled(false);
                self->m_114->SetEnabled(false);
            }
        }
    } else {
        if (id == 0xFFFFFFFF) {
            return 2;
        }
        type = sub_main_00152EFC(self->m_4, id);
    }
    Unk_main_vtable_005DC398 *sound;
    if (!sub_main_001529E0(self->m_4, id, &info)) {
        Unk_UnlockSoundHooks(self, disabled);
        return 3;
    }
    s32 offset = 0;
    s32 offsetType = 0;
    s32 priority = info.m_c;
    u32 playerId = info.m_4;
    u32 actorPlayerId = info.m_8;
    const Unk_SeqStartInfo *seqStart = 0;
    const s32 *strmStart = 0;
    const Unk_StrmData *strmData = 0;
    const Unk_WaveStartInfo *waveStart = 0;
    ReadStartInfo(start, offsetType, offset, priority, playerId, actorPlayerId, seqStart, strmStart, strmData, waveStart);
    s32 startPriority = priority;
    if (hold) {
        startPriority -= 1;
    }
    s32 ambientPriority = 0;
    if (ambient != 0) {
        ambientPriority = sub_main_0032EE24(ambient, id);
    }
    Unk_ActorPlayer *actorPlayer = 0;
    const s32 allocPriority = Unk_Clamp<s32>(startPriority + ambientPriority, 0, 127);
    if (actor != 0) {
        actorPlayer = actor->GetActorPlayer(actorPlayerId);
        if (actorPlayer == 0) {
            Unk_UnlockSoundHooks(self, disabled);
            return 14;
        }
    }
    Unk_SoundPlayer *player = &self->m_1c[(info.m_4) & 0xFFFFFF];
    if (!sub_main_0032AA6C(player, allocPriority)) {
        Unk_UnlockSoundHooks(self, disabled);
        return 1;
    }
    if (actorPlayer != 0 && !sub_main_00330EE8(actorPlayer, allocPriority)) {
        Unk_UnlockSoundHooks(self, disabled);
        return 1;
    }
    Unk_main_vtable_005DC4B4 *seq = 0;
    Unk_main_vtable_005DC848 *wave = 0;
    Unk_main_vtable_005DC3E8 *strm = 0;
    switch (type) {
    case 1:
        seq = AllocSound(&self->m_20, id, startPriority, ambientPriority, ambient);
        if (seq == 0) {
            Unk_UnlockSoundHooks(self, disabled);
            return 13;
        }
        sound = seq;
        break;
    case 2:
        strm = AllocSound(&self->m_b8, id, startPriority, ambientPriority, ambient);
        if (strm == 0) {
            Unk_UnlockSoundHooks(self, disabled);
            return 13;
        }
        sound = strm;
        break;
    case 3:
        wave = AllocSound(&self->m_6c, id, startPriority, ambientPriority, ambient);
        if (wave == 0) {
            Unk_UnlockSoundHooks(self, disabled);
            return 13;
        }
        sound = wave;
        break;
    default:
        Unk_UnlockSoundHooks(self, disabled);
        return 3;
    }
    if (!sub_main_0032A9AC(player, sound)) {
        sound->vf4();
        Unk_UnlockSoundHooks(self, disabled);
        return 255;
    }
    sub_main_0032ECE8(sound, info.m_16);
    if (start != 0 && (start->m_0 & 0x100)) {
        sound->m_f0 = start->m_84;
    }
    switch (type) {
    case 1:
        {
            Unk_SeqSoundInfo seqInfo;
            s32 h1 = sub_main_00152A38(self->m_4, id, &seqInfo);
            if (!h1) {
                seq->vf4();
                Unk_UnlockSoundHooks(self, disabled);
                return 3;
            }
            if (seqStart != 0) {
                for (s32 i = 0; i < 4; i++) {
                    if (seqStart->m_8[i] != 0xFFFFFFFF) {
                        seqInfo.m_4[i] = seqStart->m_8[i];
                    }
                }
            }
            u8 result = sub_main_0032D664(self, seq, &info, &seqInfo, offsetType, offset, seqStart);
            if (result != 0) {
                seq->vf4();
                Unk_UnlockSoundHooks(self, disabled);
                return result;
            }
            break;
        }
    case 2:
        {
            Unk_StrmData data;
            if (strmData != 0) {
                data = *strmData;
            } else if (!sub_main_004BEC50(self->m_4, id, &data)) {
                strm->vf4();
                Unk_UnlockSoundHooks(self, disabled);
                return 3;
            }
            const Unk_StrmLoopInfo *loopInfo = 0;
            Unk_StrmLoopInfo loop;
            if (data.m_3f == 2) {
                if (!sub_main_004BECA8(self->m_4, id, &loop)) {
                    strm->vf4();
                    Unk_UnlockSoundHooks(self, disabled);
                    return 3;
                }
                loopInfo = &loop;
            }
            u8 result = sub_main_0032D130(self, strm, &info, &data, loopInfo, offsetType, offset, strmStart);
            if (result != 0) {
                strm->vf4();
                Unk_UnlockSoundHooks(self, disabled);
                return result;
            }
            break;
        }
    case 3:
        {
            __align(8) Unk_WaveSoundInfo waveInfo;
            if (!sub_main_00152A90(self->m_4, id, &waveInfo)) {
                wave->vf4();
                Unk_UnlockSoundHooks(self, disabled);
                return 3;
            }
            u8 result = sub_main_0032BF40(self, wave, &info, &waveInfo, offsetType, offset, waveStart);
            if (result != 0) {
                wave->vf4();
                Unk_UnlockSoundHooks(self, disabled);
                return result;
            }
            break;
        }
    default:
        sound->vf4();
        Unk_UnlockSoundHooks(self, disabled);
        return 3;
    }
    Unk_UnlockSoundHooks(self, disabled);
    sub_main_0032ED98(sound, info.m_10 * (1.0f / 127.0f));
    sub_main_00136740(sound, info.m_14);
    sub_main_0032EA78(sound, info.m_15);
    if (actorPlayer != 0) {
        if (!sub_main_00330E18(actorPlayer, sound)) {
            sound->vf4();
            return 255;
        }
    }
    if (actor != 0) {
        sound->SetSoundActor(actor);
    }
    if (hold) {
        sub_main_0032EDF4(sound, priority);
    }
    sub_main_0032A940(handle, sound);
    return 0;
}
