#ifndef G6_UNK_DLLSANGOZUKAN_MOTIONSLOTS_H
#define G6_UNK_DLLSANGOZUKAN_MOTIONSLOTS_H
#include "types.h"
// g6t900: DllSangoZukan 0x0001177C starts a motion in one of the owner's 0x20-byte slots (+0x68): it unpacks a
// 4-byte motion entry (id, flags: 0x3f index, bits 6-7 mode, 0x100 loop, 0x200 valid) into a request for
// 0x0002A5E8 and, for a valid looping entry of the motion table (+0x138), queues a follow-up for 0x00012914.
struct Unk_DllSangoZukan_MotionEntry {
    u16 m_id;
    u16 m_flags;
};
struct Unk_DllSangoZukan_MotionReq {
    u16 m_id;
    u8 m_index;
    u8 m_mode;
    u8 m_loop;
    u8 m_05;
    u8 m_pad06[2];
    u32 m_heap;     // +0x8
};
struct Unk_DllSangoZukan_MotionQueueReq {
    Unk_DllSangoZukan_MotionReq m_req;
    s32 m_slot;     // +0xc
};
struct Unk_DllSangoZukan_MotionSlot {
    s32 m_motion;   // +0x0 (owner +0x68)
    u32 m_04;
    u32 m_08;
    u8 m_pad0c[0x10];
    u32 m_playing : 2;  // +0x1c
    u32 m_flags1c : 30;
};
class Unk_DllSangoZukan_MotionResSet;
class Unk_DllSangoZukan_MotionSource {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 GetModel();     // slot 13 (+0x34)
};
struct Unk_DllSangoZukan_MotionSys {
    u8 m_pad0[0x28];
    u32 m_28;
    u8 m_pad2c[0xbcc];
    u32 m_heap;     // +0xbf8
};
struct Unk_DllSangoZukan_MotionOwner {
    u8 m_pad0[0x8];
    Unk_DllSangoZukan_MotionSource *m_source;   // +0x8
    u32 m_0c;
    u8 m_pad10[0x4];
    Unk_DllSangoZukan_MotionSys *m_sys;         // +0x14
    u8 m_pad18[0x4];
    u32 m_queue;                                // +0x1c
    u8 m_pad20[0x48];
    Unk_DllSangoZukan_MotionSlot m_slots[6];    // +0x68
    u8 m_pad128[0x10];
    Unk_DllSangoZukan_MotionEntry *m_table;     // +0x138
};
extern "C" void sub_DllSangoZukan_0002A5E8(u32 anim, u32 player, u32 model, Unk_DllSangoZukan_MotionReq *req, u32 *out0,
                                           u32 *out1, Unk_DllSangoZukan_MotionResSet *res, int index, int frame);
extern "C" void sub_DllSangoZukan_00012914(u32 queue, Unk_DllSangoZukan_MotionQueueReq *req);
#endif
