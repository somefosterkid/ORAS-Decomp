#ifndef MAIN_CMDRUN_H
#define MAIN_CMDRUN_H

#include "types.h"
#include "main/gfx_CommandCursor.h"

struct CmdHost;

struct CmdHandler {
    u8 m_pad[0xc];
    s32 m_index;
    void (*m_call)(CmdHost *host, u32 arg);
    u32 m_arg;
};

struct CmdSource {
    u8 m_pad[0x1c];
    u32 m_id;
    u8 m_pad2[8];
    u8 m_data[1];
};

struct CmdBlock {
    u8 m_pad[8];
    CmdSource *m_source;
    u32 m_next;
    u8 m_pad2[8];
    CmdHandler *m_handler;
    u32 **m_result;     // receives the command cursor after the run
    u8 m_done;
};

struct CmdItem {
    u8 m_pad[0x294];
    f32 m_weight;
};

struct CmdTargetSize {
    f32 m_width;
    f32 m_height;
    u8 m_pad[2];
    u16 m_a;
};

struct CmdTargetBuffer;

// NaN passes through
__forceinline f32 Clamp(f32 v, f32 lo, f32 hi) {
    if (v > hi) {
        return hi;
    } else if (v < lo) {
        return lo;
    }
    return v;
}

// the render target a command block draws into
class CmdTarget {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual const CmdTargetSize *GetSize();
    virtual CmdTargetBuffer *GetBuffer();
};

struct CmdHost {
    u8 m_pad0[0x18];
    CmdTarget *m_target;
    u8 m_pad[0x88];
    CmdItem *m_cur;
    u8 m_pad2[4];
    CmdItem **m_items;
    u8 m_pad3[8];
    s32 m_index;
};

struct CmdCounters {
    u8 m_pad[10];
    u16 m_a;
    u16 m_b;
};

extern "C" CmdCounters data_006173F0;
extern u32 data_0062B0C4;

void sub_002F3ED0(CmdHost *host);
void sub_002F442C(CmdHost *host, u32 id, void *data);
void sub_002F4348(CmdHost *host, u32 next, s32 flag);
u32 sub_0017480C(f32 v);

#endif
