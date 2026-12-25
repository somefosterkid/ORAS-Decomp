//@flags: O2
//! 0x004C0A64 sub_main_004C0A64
#include "types.h"
#include "main/Unk_00333E74.h"
#include "main/Unk_sub_main_004C0A64_Types.h"

extern "C" s32 sub_main_004BF2D8(void* archive, Unk_SoundDesc004BF2D8* desc, s32 a, s32 b, s32 c);
extern "C" u32 sub_main_0016B1A8(void* table, u32 id);

static __forceinline s32 ClampMax(s32 v, s32 max)
{
    if (v > max) v = max;
    return v;
}

static inline void SetBank(Unk_VoiceFields004C0A64 *f, u8 a, u8 b) { f->m_18e = a; f->m_18f = b; }
static inline f32 Ratio(u8 v) { return (f32)v * (1.0f / 127.0f); }
static inline f32 Pitch(u8 a, s32 b) { return (f32)(a + b - 0x40) * (1.0f / 63.0f); }
extern "C" Unk_VoiceStart* sub_main_004C0A64(void* unused, void* archive, void* table, const Unk_SoundArgs004C0A64* args)
{
    Unk_SoundDesc004BF2D8 desc;
    if (!sub_main_004BF2D8(archive, &desc, args->m_0, args->m_4, args->m_8))
        return 0;
    Unk_WaveHandle handle;
    sub_main_003306A4(&handle, reinterpret_cast<const Unk_WaveFile8 *>(sub_main_0016B1A8(table, desc.m_4)), 0);
    Unk_WaveInfo74 info;
    if (!sub_main_004BF464(&handle, &info, 0))
        return 0;
    Unk_VoiceStart* voice = sub_main_00336334(ClampMax(info.m_4, 2), args->m_14, args->m_18, args->m_1c);
    if (!voice)
        return 0;
    Unk_VoiceFields004C0A64* f = reinterpret_cast<Unk_VoiceFields004C0A64*>(voice);
    SetBank(f, args->m_4, desc.m_11);
    f->m_198 = Ratio(args->m_8);
    f->m_194 = Ratio(desc.m_12);
    f->m_174 = desc.m_8;
    sub_main_0032F398(&f->m_90, desc.m_C);
    sub_main_0032F300(&f->m_90, desc.m_F);
    sub_main_0032F320(&f->m_90, desc.m_D);
    f->m_90.Set18(desc.m_E);
    sub_main_0032F26C(&f->m_90, desc.m_10);
    f->m_16c = Pitch(desc.m_13, args->m_10);
    f->m_190 = desc.m_15;
    f->m_135 = desc.m_14;
    f->m_191 = desc.m_16;
    sub_main_0033669C(voice, &info, args->m_c, 0);
    return voice;
}
