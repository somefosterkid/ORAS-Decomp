//@flags: fpreg
//! 0x0032BF40 sub_main_0032BF40
#include "types.h"
#include "Unk_main_vtable_005DC1FC.h"
#include "Unk_main_vtable_005DC360.h"
#include "Unk_main_vtable_005DC848.h"
#include "main/Unk_StrmPrepare.h"
#include "Unk_Rec13_001752C0.h"
#include "nw/snd/SoundSetup.h"

extern "C" {
const char *sub_main_004BEB10(Unk_main_vtable_005DC1FC *archive, u32 id);
const void *sub_main_004BEDB4(Unk_SoundDataTable *table, u32 id);
void sub_main_001752C0(Unk_Rec13_001752C0 *rec, const void *data, s32 flags);
const void *sub_main_0016B1A8(Unk_Rec13_001752C0 *rec, s32 index);
const void *sub_main_0033164C(const void *data, s32 index, Unk_main_vtable_005DC1FC *archive, Unk_SoundFileTable *files);
void sub_main_00336CF4(Unk_main_vtable_005DC848 *sound, const Unk_WaveLoadArg *arg, const Unk_WaveStart *start);
void sub_main_00336E6C(Unk_main_vtable_005DC848 *sound, const void *data, const void *wave, const Unk_WaveStart *start, s32 bank);
void sub_main_00336D74(Unk_main_vtable_005DC848 *sound, u8 priority, s8 release);
}
extern const char data_005BB314[];
extern const char data_005BB322[];
extern const char data_005BB334[];

// Units the wave sound cannot start at: it starts at the beginning.
static inline void StartAtBegin(u8 &unit, s32 &offset) {
    unit = 0;
    offset = 0;
}

extern "C" s32 sub_main_0032BF40(Unk_main_vtable_005DC360 *self, Unk_main_vtable_005DC848 *sound, const Unk_StrmSoundInfo *info,
                                const Unk_WaveSoundInfo *waveInfo, s32 offsetType, s32 offset, const Unk_WaveStartInfo *start) {
    const char *label;
    bool canLoad = static_cast<Unk_SoundPlayer *>(sound->m_10)->m_38 != 0;
    bool load = false;
    const void *data;
    const void *wave = 0;
    Unk_SoundItem item;
    if (self->m_114 != 0) {
        label = sub_main_004BEB10(self->m_4, sound->m_ac);
        if (label != 0) {
            const void *file = self->m_114->Find(label, data_005BB314, data_005BB322);
            data = file;
            const void *archive = self->m_114->Find(label, data_005BB314, data_005BB334);
            const void *waves = archive;
            if (data != 0 && waves != 0) {
                Unk_Rec13_001752C0 rec;
                sub_main_001752C0(&rec, waves, 0);
                wave = sub_main_0016B1A8(&rec, waveInfo->m_0);
            }
        }
    }
    if (wave == 0) {
        data = sub_main_004BEDB4(self->m_110, info->m_0);
    }
    item.m_0 = sound->m_ac;
    item.m_4 = data;
    if (data == 0) {
        if (!canLoad) {
            return 7;
        }
        load = true;
    } else if (wave == 0) {
        if (start != 0) {
            wave = start->m_0;
        } else {
            wave = sub_main_0033164C(data, waveInfo->m_0, self->m_4, self->m_110);
        }
        if (wave == 0) {
            if (!canLoad) {
                return 8;
            }
            load = true;
        }
    }
    u8 unit;
    switch (offsetType) {
    case 0:
        unit = 1;
        break;
    case 1:
        StartAtBegin(unit, offset);
        break;
    case 2:
        unit = 0;
        break;
    default:
        StartAtBegin(unit, offset);
        break;
    }
    Unk_WaveStart waveStart;
    waveStart.m_0 = waveInfo->m_0;
    waveStart.m_4 = unit;
    waveStart.m_8 = offset;
    if (load) {
        Unk_WaveLoadArg arg(self->m_4, self->m_110, &item, static_cast<Unk_SoundPlayer *>(sound->m_10));
        sub_main_00336CF4(sound, &arg, &waveStart);
    } else {
        s32 bank = 0;
        if (start != 0) {
            bank = start->m_9;
        }
        sub_main_00336E6C(sound, data, wave, &waveStart, bank);
    }
    sub_main_00336D74(sound, waveInfo->m_8, waveInfo->m_9);
    return 0;
}
