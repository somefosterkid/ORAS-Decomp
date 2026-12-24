// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_DLLHOLOGRAMMAIL_0000A48C_ARG0_H
#define INCLUDE_UNK_SUB_DLLHOLOGRAMMAIL_0000A48C_ARG0_H

#include "types.h"
#include "iface/Unk_iface_app_hologrammail_NetworkParentViewListener.h"
#include "iface/Unk_iface_gflnet_boss_BossEventListener.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A48C_Arg0_20.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A48C_Arg0_24.h"

// the leading words are NetworkBossUpdater's two bases (classgraph.json: +0x0, +0x4); DllHologramMail:0x0000D2E8 is
// the thunk from the BossEventListener base
struct Unk_sub_DllHologramMail_0000A48C_Arg0 : public Unk_iface_app_hologrammail_NetworkParentViewListener,
                                               public Unk_iface_gflnet_boss_BossEventListener {
    virtual void vf0(s32 a1, s32 a2); // overrides the BossEventListener slot; thunk DllHologramMail:0x0000D2E8
    u8 pad_8[24];
    Unk_sub_DllHologramMail_0000A48C_Arg0_20 *m_20;
    Unk_sub_DllHologramMail_0000A48C_Arg0_24 *m_24;
    s8 m_28;
};

#endif
