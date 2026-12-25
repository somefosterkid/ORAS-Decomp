//@flags: fpreg
//! 0x00331A68 sub_main_00331A68
#include "types.h"
#include "main/Unk_sub_00331A68.h"

extern "C" u8 data_00690260[];
extern "C" u32 sub_0015EC24(u32, u32);
extern "C" void sub_main_00300CDC(void *, const void *, int);
extern "C" u8 sub_main_00330690(u8);
extern "C" s32 sub_main_003311F8(Unk_sub_00331A68_Self *, u8 *, u32);
extern "C" s32 sub_main_00331440(Unk_sub_00331A68_Self *);
extern "C" const u8 *sub_main_004BF644(const u8 *);
extern "C" u32 *sub_main_004BF714(u32);
extern "C" s32 sub_main_004C027C(Unk_sub_00331A68_Self *, Unk_sub_00331A68_Info *);
extern "C" u32 sub_main_004C02A0(Unk_sub_00331A68_Self *);
extern "C" s32 sub_main_004C02C4(Unk_sub_00331A68_Self *, Unk_sub_00331A68_Param *, Unk_sub_00331A68_Adpcm *, u32);
extern "C" s32 sub_main_004C0348(Unk_sub_00331A68_Reader *, Unk_sub_00331A68_TrackInfo *, u32);
extern "C" s32 sub_main_004C03EC(Unk_sub_00331A68_Reader *);

static __forceinline void SetDefaults(Unk_sub_00331A68_Self *self, u32 i)
{
    self->m_18->m_34[i].m_4 = 0x7F;
    self->m_18->m_34[i].m_5 = 0;
    self->m_18->m_34[i].m_6 = 0;
    self->m_18->m_34[i].m_7 = 0x40;
    self->m_18->m_34[i].m_8 = 0;
    u32 i_in = i;
    self->m_18->m_34[i_in].m_9 = 0;
}

extern "C" s32 sub_main_00331A68(Unk_sub_00331A68_Self *self, Unk_sub_00331A68_Out *out)
{
    if (!sub_main_003311F8(self, data_00690260, 0x4000)) {
        return 0;
    }
    Unk_sub_00331A68_Reader *reader = &self->m_4;
    out->m_10 = self->m_10;
    out->m_38 = self->m_38;
    Unk_sub_00331A68_Info info;
    if (!sub_main_004C027C(self, &info)) {
        return 0;
    }
    u32 channels = sub_main_004C02A0(self);
    self->m_18->m_2c = channels;
    self->m_18->m_0 = sub_main_00330690(info.m_0);
    self->m_18->m_4 = info.m_4;
    self->m_18->m_8 = info.m_1 != 0;
    self->m_18->m_c = info.m_8;
    self->m_18->m_18 = info.m_c;
    self->m_18->m_1c = info.m_18;
    self->m_18->m_20 = info.m_14;
    self->m_18->m_24 = info.m_24;
    self->m_18->m_28 = info.m_20;
    if (sub_main_004C03EC(reader)) {
        u32 count = *sub_main_004BF714(reader->m_4);
        if (count > 4) {
            count = 4;
        }
        for (u32 i = 0; i < count; i++) {
            Unk_sub_00331A68_TrackInfo track;
            if (!sub_main_004C0348(reader, &track, i)) {
                return 0;
            }
            self->m_18->m_34[i].m_0 = track.m_0;
            self->m_18->m_34[i].m_1 = track.m_1;
            self->m_18->m_34[i].m_2 = track.m_2;
            self->m_18->m_34[i].m_3 = track.m_3;
            self->m_18->m_34[i].m_a = track.m_4;
            for (s32 j = 0; j < track.m_4; j++) {
                self->m_18->m_34[i].m_b[j] = track.m_5[j];
            }
            SetDefaults(self, i);
        }
    }
    u8 type = self->m_18->m_0;
    self->m_a98 = type;
    if (type == 3) {
        for (u32 i = 0; i < channels; i++) {
            Unk_sub_00331A68_Adpcm adpcm;
            Unk_sub_00331A68_Param param;
            if (!sub_main_004C02C4(self, &param, &adpcm, i)) {
                return 0;
            }
            Unk_sub_00331A68_Channel *dst = &self->m_a9a[i];
            sub_main_00300CDC(dst->m_0.m_0, param.m_0, sizeof(param.m_0));
            dst->m_0.m_20 = param.m_20;
            Unk_sub_00331A68_Out * out_in = out;
            dst->m_0.m_22 = param.m_22;
            dst->m_0.m_24 = param.m_24;
            dst->m_26.m_0 = adpcm.m_0;
            dst->m_26.m_2 = adpcm.m_2;
            dst->m_26.m_4 = adpcm.m_4;
            out_in->m_18[i] = dst;
        }
    } else {
        for (u32 i = 0; i < channels; i++) {
            out->m_18[i] = 0;
        }
    }
    const u8 *file = self->m_4.m_0;
    if (file) {
        file = sub_main_004BF644(file);
    }
    const u8 *begin = file + 8 + info.m_34;
    u32 last = sub_0015EC24(info.m_c - 1, info.m_18);
    u32 blocks = sub_0015EC24(info.m_8, info.m_18);
    const u8 *end = begin + info.m_14 * (blocks * channels);
    self->m_14->vf16(begin, 0);
    self->m_44 = blocks;
    self->m_40 = last;
    self->m_48.Set(begin, end);
    s32 (*func)(u32 *, void *) = self->m_c2c;
    u32 position;
    if (func) {
        u32 value = 0;
        if (!func(&value, self->m_c30)) {
            return 0;
        }
        self->m_58 = value;
        position = self->m_18->m_18;
        self->m_60 = 0;
    } else {
        self->m_60 = 0;
        position = info.m_c;
    }
    self->m_64 = position;
    self->m_5c = 0;
    sub_main_00331440(self);
    return 1;
}
