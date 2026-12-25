//! DllHologramMail:0x0000CE18 sub_DllHologramMail_0000CE18
#include "types.h"
#include "DllHologramMail/HologramViewCalls.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4603.h"

extern "C" s32 sub_DllHologramMail_0000CE18(Unk_DllHologramMail_CardListener *arg0, s32 arg1) {
    Unk_DllHologramMail_Card &self = static_cast<Unk_DllHologramMail_Card &>(*arg0);
    sub_DllHologramMail_00000388(arg1, 0, -1, 0);
    self.m_a0 = arg1;
    return 1;
}
