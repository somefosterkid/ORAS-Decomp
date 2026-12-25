#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030DF8_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030DF8_H

#include "types.h"
#include "Unk_ZukanLink.h"
#include "iface/Unk_iface_app_ui_UITouchBarListener.h"

// module DllSangoZukan; vtable of 3 slots
class Unk_DllSangoZukan_vtable_00030DF8 : public Unk_iface_app_ui_UITouchBarListener {
public:
    virtual bool vf0(s32 key);  // slot 0 (key handler)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    Unk_ZukanLink *m_4;  // +0x4
    u32* m_8;  // +0x8
    u32* m_c;  // +0xc
    u32* m_10;  // +0x10
};

// 32-bit layout: 0x14 bytes
#endif
