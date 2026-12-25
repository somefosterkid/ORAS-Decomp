//@flags: fpreg
//! 0x0032D664 sub_main_0032D664
#include "types.h"
#include "Unk_main_vtable_005DC1FC.h"
#include "Unk_main_vtable_005DC360.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/Unk_main_struct_001877B8.h"
#include "main/Unk_StrmPrepare.h"
#include "main/Unk_0032D664.h"

extern "C" {
const char *sub_main_004BEB10(Unk_main_vtable_005DC1FC *archive, u32 id);
const void *sub_main_004BEDB4(Unk_SoundDataTable *table, u32 id);
void sub_main_001877B8(Unk_main_struct_001877B8 *reader, const void *data);
bool sub_main_004BFD6C(Unk_main_struct_001877B8 *reader, const char *label, s32 *offset);
s32 sub_main_00336AD8(u32 data, s32 offset, u32 *tracks);
bool sub_main_00152980(Unk_main_vtable_005DC1FC *archive, u32 bankId, u32 *fileId);
s32 sub_main_00331524(Unk_Elem_0017AC00 *archives, u8 *loaded, const void *bank, Unk_main_vtable_005DC1FC *archive, Unk_SoundFileTable *files);
void sub_main_00330408(Unk_main_vtable_005DC4B4 *sound, u32 player, u32 tracks, u32 *pool, u8 priority, s8 release, u32 a, u32 b);
void sub_main_003356E4(Unk_SeqLoadArg *arg, Unk_main_vtable_005DC1FC *archive, Unk_SoundDataTable *table, Unk_SoundItem *item, Unk_Elem_0017AC00 *banks, Unk_SoundPlayer *player);
void sub_main_003302BC(Unk_main_vtable_005DC4B4 *sound, const Unk_SeqLoadArg *arg, const Unk_SeqStart *start);
void sub_main_00330480(Unk_main_vtable_005DC4B4 *sound, const Unk_SeqData *data, const Unk_SeqStart *start);
}
extern const char data_005BB318[];
extern const char data_005BB328[];
extern const char data_005BB32E[];
extern const char data_005BB334[];

static inline void StartAtBegin(u8 &unit, s32 &offset) {
    unit = 0;
    offset = 0;
}

static __forceinline const void * Call1(u32 a1, Unk_SoundDataTable * a0) { return sub_main_004BEDB4(a0, a1); }
static __forceinline bool Call2(Unk_main_struct_001877B8 * a0, const char * a1, s32 * const &a2) { return sub_main_004BFD6C(a0, a1, a2); }
extern "C" s32 sub_main_0032D664(Unk_main_vtable_005DC360 *self, Unk_main_vtable_005DC4B4 *sound, const Unk_StrmSoundInfo *info,
                                const Unk_SeqSoundInfo *seqInfo, s32 offsetType, s32 offset, const Unk_SeqStartInfo *start) {
    u8 unit;
    Unk_SeqStart seqStart;
    u32 tracks;
    bool load;
    const void *data = 0;
    if (self->m_114 != 0) {
        const char *label = sub_main_004BEB10(self->m_4, sound->m_ac);
        if (label != 0) {
            data = self->m_114->Find(label, data_005BB318, data_005BB328);
        }
    }
    s32 startOffset = seqInfo->m_0;
    tracks = seqInfo->m_14;
    if (data == 0) {
        data = sub_main_004BEDB4(self->m_110, info->m_0);
        if (start != 0) {
            if (start->m_0 != 0) {
                data = start->m_0;
            }
            Unk_main_struct_001877B8 reader;
            sub_main_001877B8(&reader, data);
            if (start->m_4 != 0) {
                if (!Call2(&reader, start->m_4, &startOffset)) {
                    return 0xF;
                }
                startOffset = sub_main_00336AD8(reader.GetData(), startOffset, &tracks);
            }
        }
    }
    bool canLoad = static_cast<Unk_SoundPlayer *>(sound->m_10)->m_38 != 0;
    load = false;
    Unk_SoundItem item;
    Unk_Elem_0017AC00 banks[4];
    u8 loaded[4];
    Unk_Elem_0017AC00 archives[4];
    item.m_0 = sound->m_ac;
    item.m_4 = data;
    if (data == 0) {
        if (!canLoad) {
            return 5;
        }
        load = true;
    }
    if (self->m_114 != 0) {
        const char *label = sub_main_004BEB10(self->m_4, sound->m_ac);
        if (label != 0) {
            for (u32 i = 0; i < 4; i++) {
                s8 enabled = self->m_114->m_4;
                if (!enabled) {
                    self->m_4->m_8->SetEnabled(true);
                    self->m_114->SetEnabled(true);
                }
                const void *found = self->m_114->Find(label, data_005BB318, data_005BB32E, i);
                const void *archive = self->m_114->Find(label, data_005BB318, data_005BB334, i);
                const void *bank = found;
                if (!enabled) {
                    self->m_4->m_8->SetEnabled(false);
                    self->m_114->SetEnabled(false);
                }
                if (bank != 0 && archive != 0) {
                    banks[i].m_4 = bank;
                    archives[i].m_4 = archive;
                    loaded[i] = 0;
                } else {
                    banks[i].m_4 = 0;
                    archives[i].m_4 = 0;
                }
            }
        }
    }
    if (start != 0) {
        banks[0].m_0 = start->m_8[0];
        banks[1].m_0 = start->m_8[1];
        banks[2].m_0 = start->m_8[2];
        banks[3].m_0 = start->m_8[3];
    } else {
        banks[0].m_0 = seqInfo->m_4[0];
        banks[1].m_0 = seqInfo->m_4[1];
        banks[2].m_0 = seqInfo->m_4[2];
        banks[3].m_0 = seqInfo->m_4[3];
    }
    for (u32 i = 0; i < 4; i++) {
        if (self->m_114 == 0 || banks[i].m_4 == 0 || archives[i].m_4 == 0) {
            u32 fileId = 0xFFFFFFFF;
            if (sub_main_00152980(self->m_4, banks[i].m_0, &fileId)) {
                const void *bank = Call1(fileId, self->m_110);
                banks[i].m_4 = bank;
                if (bank == 0) {
                    if (canLoad) {
                        load = true;
                        break;
                    }
                    continue;
                }
                switch (sub_main_00331524(&archives[i], &loaded[i], bank, self->m_4, self->m_110)) {
                case 0:
                case 1:
                    break;
                case 2:
                    if (canLoad) {
                        load = true;
                    }
                    break;
                case -1:
                    if (canLoad) {
                        load = true;
                        break;
                    }
                    return 8;
                case -2:
                    return 0x12;
                default:
                    return 0xFF;
                }
            }
        }
    }
    const u32 a = self->m_10;
    const u32 b = self->m_14;
    const Unk_SeqSoundInfo * arg1_4 = seqInfo;
    sub_main_00330408(sound, self->m_f0, tracks, &self->m_8, arg1_4->m_18, seqInfo->m_19, a, b);
    {
        switch (offsetType) {
        case 0:
            unit = 1;
            break;
        case 1:
            unit = 0;
            break;
        case 2:
        default:
            StartAtBegin(unit, offset);
            break;
        }
        seqStart.m_4 = unit;
        seqStart.m_8 = offset;
        seqStart.m_0 = startOffset;
        if (load) {
            Unk_SeqLoadArg arg;
            sub_main_003356E4(&arg, self->m_4, self->m_110, &item, banks, static_cast<Unk_SoundPlayer *>(sound->m_10));
            sub_main_003302BC(sound, &arg, &seqStart);
        } else {
            Unk_SeqData seqData;
            seqData.m_0 = data;
            for (u32 i = 0; i < 4; i++) {
                seqData.m_4[i] = banks[i].m_4;
                seqData.m_14[i] = archives[i].m_4;
                seqData.m_24[i] = loaded[i];
            }
            sub_main_00330480(sound, &seqData, &seqStart);
        }
    }
    return 0;
}
