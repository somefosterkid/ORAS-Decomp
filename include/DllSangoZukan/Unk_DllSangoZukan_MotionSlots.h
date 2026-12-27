#ifndef G6_UNK_DLLSANGOZUKAN_MOTIONSLOTS_H
#define G6_UNK_DLLSANGOZUKAN_MOTIONSLOTS_H
#include "types.h"
#include "nw/lyt/Pane.h"
#include "nw/lyt/TexMap.h"
// g6t900: DllSangoZukan 0x0001177C starts a motion in one of the owner's 0x20-byte slots (+0x68): it unpacks a
// 4-byte motion entry (id, flags: 0x3f index, bits 6-7 mode, 0x100 loop, 0x200 valid) into a request for
// 0x0002A5E8 and, for a valid looping entry of the motion table (+0x138), queues a follow-up for 0x00012914.
struct Unk_DllSangoZukan_MotionEntry {
    u16 m_id;
    u16 m_flags;
};
class Unk_main_Heap;
class Unk_DllSangoZukan_vtable_000312C8;
typedef nw::lyt::Pane Unk_DllSangoZukan_MotionResSet;   // what 1177C is handed is the window's pane (26CF0)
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
    Unk_DllSangoZukan_MotionSlot();             // DllSangoZukan:00027584, clears the texture
    s32 m_motion;   // +0x0 (owner +0x68)
    void *m_04;  // +0x4: released by 0x0002A5C4
    union {                       // +0x8, 0x14 bytes: the texture the motion brings (26CF0)
        u32 m_08;
        nw::lyt::TextureInfo m_tex;
    };
    u32 m_playing : 2;  // +0x1c, bit 0: to release, bit 1: queued
    u32 m_flags1c : 30;
};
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
    u8 m_pad2c[0x3a];
    s16 m_66;       // +0x66, the number of motion entries
    Unk_DllSangoZukan_MotionEntry m_68[1];  // +0x68, the first of them
    u8 m_pad6c[0xb64];
    s16 m_bd0;      // +0xbd0
    u8 m_padbd2[0x26];
    u32 m_heap;     // +0xbf8
};
// one of the three panes that show the entry at m_pos on the reel (26CF0)
struct Unk_DllSangoZukan_MotionWindow {
    nw::lyt::Pane *m_pane;      // +0x0
    u32 m_id;                   // +0x4
    s32 m_index;                // +0x8
    f32 m_pos;                  // +0xc
    u8 m_visible;               // +0x10
    s32 m_slot;                 // +0x14
};
struct Unk_DllSangoZukan_MotionOwner {
    u8 m_pad0[0x4];
    u8 m_4;                                     // +0x4, a frame count modulo 12
    u8 m_pad5[0x3];
    Unk_main_Heap *m_heap;                      // +0x8
    u32 m_0c;
    u32 m_10;
    Unk_DllSangoZukan_MotionSys *m_sys;         // +0x14
    u32 m_anim;                                 // +0x18
    Unk_DllSangoZukan_vtable_000312C8 *m_queue;  // +0x1c, built by 0x00028414
    Unk_DllSangoZukan_MotionWindow m_windows[3];    // +0x20
    Unk_DllSangoZukan_MotionSlot m_slots[6];    // +0x68
    f32 m_scroll;                               // +0x128
    s32 m_current;                              // +0x12c
    u8 m_pad130[0x4];
    s16 m_count;                                // +0x134
    u8 m_pad136[0x2];
    Unk_DllSangoZukan_MotionEntry *m_table;     // +0x138
};
extern "C" void sub_DllSangoZukan_0002A5E8(u32 anim, u32 player, u32 model, Unk_DllSangoZukan_MotionReq *req, void **out0,
                                           u32 *out1, Unk_DllSangoZukan_MotionResSet *res, int index, int frame);
extern "C" void sub_DllSangoZukan_00012914(Unk_DllSangoZukan_vtable_000312C8 *queue, Unk_DllSangoZukan_MotionQueueReq *req);
#endif
