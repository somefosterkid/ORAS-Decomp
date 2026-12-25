//@flags: fpreg
//! 0x00331E64 sub_main_00331E64
#include "types.h"
#include "main/StreamVoice.h"

extern "C" u32 sub_0015EC24(u32 num, u32 den);

extern "C" bool sub_main_00331E64(StreamVoice *self, StreamVoiceUser *user)
{
  StreamVoiceUser * user_l = user;
  StreamVoice * self_l = self;
    StreamVoiceSource *src = data_0062B35C.m_04;
    if (!src) return false;
    StreamVoiceLoopStart out;
    StreamVoiceInfo info;
    if (!src->Lookup(self_l->m_14, &info)) return false;
    user_l->m_10 = self_l->m_10;
    user_l->m_38 = self_l->m_38;
    u32 count = info.m_00;
    self_l->m_18->m_2C = count;
    self_l->m_18->m_30 = 1;
    self_l->m_18->m_00 = 1;
    self_l->m_18->m_04 = info.m_04;
    self_l->m_18->m_08 = self_l->m_24;
    self_l->m_18->m_0C = self_l->m_28;
    self_l->m_18->m_18 = self_l->m_2C;
    self_l->m_18->m_1C = info.m_08;
    self_l->m_18->m_20 = 0x800;
    self_l->m_18->m_24 = 0x800;
    self_l->m_18->m_10 = self_l->m_30;
    self_l->m_18->m_14 = self_l->m_34;
    self_l->m_18->m_15 = self_l->m_35;
    self_l->m_18->m_16 = self_l->m_36;
    for (u32 i = 0; i < count; i++) user_l->m_18[i] = 0;
    StreamVoiceHw *hw = self_l->m_18;
    u32 block = hw->m_1C;
    u32 begin = hw->m_0C;
    u32 q1 = sub_0015EC24(begin, block);
    u32 end = hw->m_18;
    u32 r1 = begin - block * q1;
    u32 q2 = sub_0015EC24(end - 1, block);
    hw->m_28 = hw->m_08 ? end - block * q2 : 0x400;
    self_l->m_18->m_34 = 0x7f;
    self_l->m_18->m_35 = 0x40;
    self_l->m_18->m_36 = 0;
    self_l->m_18->m_37 = 3;
    self_l->m_18->m_3E = count;
    for (u32 i = 0; count > i; i++) { u8 ch = i; self_l->m_18->m_3F[i] = ch; }
    self_l->m_18->m_38 = 0x7f;
    self_l->m_18->m_39 = 0;
    self_l->m_18->m_3A = 0;
    self_l->m_18->m_3B = 0x40;
    self_l->m_18->m_3C = 0;
    self_l->m_18->m_3D = 0;
    StreamVoicePos pos = { q2, q1 };
    self_l->m_40 = pos;
    self_l->m_50 = r1;
    if (self_l->m_C2C) {
        out.m_00 = 0;
        if (!self_l->m_C2C(&out, self_l->m_C30)) return false;
        self_l->m_58 = out.m_00;
        self_l->m_64 = self_l->m_18->m_18;
        self_l->m_60 = 0;
    } else {
        self_l->m_64 = self_l->m_2C;
        self_l->m_60 = 0;
    }
    self_l->m_5C = 0;
    return true;
}
