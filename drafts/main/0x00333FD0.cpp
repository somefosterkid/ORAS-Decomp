//! 0x00333FD0 sub_main_00333FD0
#include "types.h"
#include "main/Unk_sub_00333FD0.h"
#include "main/Unk_sub_main_001911DC_Arg0_Arr.h"
#include "main/Unk_sub_00191000_Arg0.h"

extern "C" f32 sub_main_001911DC(Unk_sub_main_001911DC_Arg0_Arr *arg0, s32 arg1);
extern "C" void sub_main_00191000(Unk_sub_00191000_Arg0 *ch, s32 filterType, f32 filterValue);

static __forceinline f32 ChannelPan(u32 value)
{
    f32 pan = 0.0f;
    if (value <= 1) {
        pan += (f32)(s32)(value - 0x3F) * (1.0f / 63.0f);
    } else {
        pan += (f32)(s32)(value - 0x40) * (1.0f / 63.0f);
    }
    return pan;
}

static __forceinline f32 ChannelSurroundPan(u32 value)
{
    f32 pan = 0.0f;
    if (value <= 0x3F) {
        pan += (f32)value * (1.0f / 63.0f);
    } else {
        pan += (f32)(value + 1) * (1.0f / 64.0f);
    }
    return pan;
}
static __forceinline void SetPairs(Unk_sub_00333FD0_Channel *channel, Unk_sub_00333FD0_Pair first, Unk_sub_00333FD0_Pair second)
{
    channel->m_b4 = second;
    channel->m_ac = first;
}
static __forceinline void Step1(Unk_sub_00333FD0_Voice *self, f32 volume, f32 pan, f32 *send, f32 pitch_in, u8 *mix) {
    s32 i;
    i = 0;
        for (;;) {
            if (i >= 2) {
                break;
            }
            send[i] = 0.0f;
            send[i] += (f32)mix[i] * (1.0f / 127.0f);
            send[i] += sub_main_001911DC(reinterpret_cast<Unk_sub_main_001911DC_Arg0_Arr *>(self), (u8)i);
            i++;
        }
        self->m_9c->m_18c = self->m_34;
        self->m_9c->m_18d = self->m_35;
        self->m_9c->m_138 = volume;
        self->m_9c->m_13c = pitch_in;
        self->m_9c->m_140 = pan;
}
extern "C" void sub_main_00333FD0(Unk_sub_00333FD0_Voice *self) {
    f32 volume;
    f32 pitch;
    f32 span;
    f32 pan;
    f32 filterValue;
    f32 filterValue_c;
    s32 i;
    if (self->m_9c != 0) {
        pitch = self->m_18 * self->m_88;
        volume = self->m_14;
        pan = self->m_1c + self->m_60 * ChannelPan(self->m_91);
        f32 send[2];
        f32 pitch_in = pitch;
        f32 surroundPan = self->m_20 + ChannelSurroundPan(self->m_92);
        span = self->m_24 + (f32)(self->m_96 - 0x40) * (1.0f / 64.0f);
        s32 filterType = self->m_97;
        filterValue = (f32)self->m_98 * (1.0f / 127.0f);
        f32 h0 = self->m_28;
        if (self->m_2c != -1) {
            filterType = self->m_2c;
            filterValue = h0;
        }
        u8 mix[2];
        filterValue_c = filterValue;
        f32 lpf = self->m_30 + ((f32)self->m_93 * (1.0f / 127.0f) - 1.0f);
        mix[0] = self->m_94;
        mix[1] = self->m_95;
        Step1(self, volume, pan, send, pitch_in, mix);
        Unk_sub_00333FD0_Voice * h1 = self;
        h1->m_9c->m_148 = span;
        sub_main_00191000(reinterpret_cast<Unk_sub_00191000_Arg0 *>(self->m_9c), filterType, filterValue_c);
        self->m_9c->m_150 = lpf;
        self->m_9c->m_154 = send[0];
        self->m_9c->m_158 = send[1];
        self->m_9c->m_144 = surroundPan;
        SetPairs(self->m_9c, self->m_78, self->m_80);
    }
}
