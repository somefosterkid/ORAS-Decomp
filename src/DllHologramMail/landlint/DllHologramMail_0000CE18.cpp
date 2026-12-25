//! DllHologramMail:0x0000CE18 sub_DllHologramMail_0000CE18
#include "types.h"
#include "DllHologramMail/HologramViewCalls.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4603.h"

extern "C" s32 sub_DllHologramMail_0000CE18(Unk_DllHologramMail_CardListener *cardListener, s32 id) {
    Unk_DllHologramMail_Card &self = static_cast<Unk_DllHologramMail_Card &>(*cardListener);
    sub_DllHologramMail_00000388(id, 0, -1, 0);
    self.m_a0 = id;
    return 1;
}
