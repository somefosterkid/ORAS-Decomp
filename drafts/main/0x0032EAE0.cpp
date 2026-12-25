//! 0x0032EAE0 sub_main_0032EAE0
#include "types.h"
#include "Unk_main_vtable_005DC3E8.h"
#include "StreamTask.h"
#include "main/Unk_sub_main_001451D8_Arg0.h"
#include "main/Unk_StreamSoundStart.h"

extern "C" StreamHost *sub_main_001366E8(void);
extern "C" Unk_StreamStartCommand *sub_main_00136570(StreamHost *host, int size);
extern "C" void sub_main_0013679C(StreamHost *host, Unk_StreamStartCommand *cmd);
extern "C" f32 sub_main_001451D8(Unk_sub_main_001451D8_Arg0 *arg0);

static __forceinline f32 MoveValue(u8 *p)
{
    return sub_main_001451D8(reinterpret_cast<Unk_sub_main_001451D8_Arg0 *>(p));
}

static __forceinline f32 Mul(const f32 &a, const f32 &b)
{
    return a * b;
}

static __forceinline f32 Value1(f32 val_1, f32 volume_1, f32 val_2) { f32 r = ( val_1 * volume_1 ) * val_2; return r; }
extern "C" void sub_main_0032EAE0(Unk_main_vtable_005DC3E8 *self)
{
    self->vf11();
    f32 volume = 0.0f;
    f32 fade = 1.0f;
    if (self->m_9e != 2) {
        fade = Mul(self->m_c4, fade);
        volume = static_cast<Unk_StreamPlayerParam *>(self->m_10)->m_3c * fade;
        volume = MoveValue(self->unk_B0 + 4) * volume;
        volume = MoveValue(((u8 *)&self->m_64)) * volume;
        volume = MoveValue(self->unk_74) * volume;
        volume = MoveValue(self->unk_74 + 0x10) * volume;
        volume = Value1(self->m_30, volume, self->m_58);
    }
    f32 panBase = self->m_c8 + self->m_38;
    f32 pitch = self->m_34 * self->m_cc;
    f32 lpf = self->m_44 + self->m_d0;
    Unk_StreamPlayerParam *param = static_cast<Unk_StreamPlayerParam *>(self->m_10);
    Unk_StreamVec2 pan(self->m_5c, self->m_60);
    lpf = param->m_40 + lpf;
    s32 line = self->m_9a;
    f32 lineValue = self->m_d4;
    pitch = pan.x * pitch;
    f32 span = self->m_e4 + self->m_3c;
    Unk_StreamVec2 surround(pan.y + panBase, span);
    if (line == -1) {
        line = param->m_44;
        lineValue = param->m_48;
        if (line == -1) {
            line = self->m_4c;
            lineValue = self->m_48;
        }
    }
    f32 biquad = self->m_d8 + param->m_4c;
    Unk_StreamVec2 mix(0.0f, 0.0f);
    f32 lineValue_in = lineValue;
    mix.Add(Unk_StreamVec2(self->m_dc, self->m_e0));
    mix.Add(param->m_50);
    f32 send = mix.x + self->m_40;
    StreamHost *host = sub_main_001366E8();
    Unk_StreamStartCommand *cmd = sub_main_00136570(host, 0xF);
    cmd->m_c = host->m_184;
    f32 lpf_in = lpf;
    cmd->m_4 = 8;
    cmd->m_10 = self->vf8();
    cmd->m_14 = volume;
    cmd->m_18 = pitch;
    cmd->m_24 = lpf_in;
    cmd->m_1c = surround;
    cmd->m_28 = line;
    cmd->m_2c = lineValue_in;
    cmd->m_30 = biquad;
    cmd->m_34 = send;
    cmd->m_38 = mix.y;
    sub_main_0013679C(host, cmd);
}
