#ifndef UNK_DLLUSGYMFLIGHT_REC_00000218_H
#define UNK_DLLUSGYMFLIGHT_REC_00000218_H

#include "types.h"
#include "Vec3.h"

// g6t1020: the 0x2C-byte record DllUSGymFlight:0x00001838 builds on its stack and hands to sub_DllUSGymFlight_00000218
// (a u16, a position copied float by float, a word the caller leaves alone, two unit axes built with Vec3Init).
// Supersedes the 16-byte Unk_Rec16_DllUSGymFlight_00000218 guess (it covered the first four words only).
struct Unk_DllUSGymFlight_Rec_00000218 {
    u16 m_0;
    Vec3 m_4;
    u32 m_10;
    Vec3 m_14;  // (0, 0, 1)
    Vec3 m_20;  // (0, 1, 0)
};

// the object at +0x10c of the gym's m_8 context: its +0x7c word goes to sub_DllUSGymFlight_00000218 with it
struct Unk_DllUSGymFlight_Obj_00001838 {
    u8 m_0[0x7c];
    s32 m_7c;
};

struct Unk_DllUSGymFlight_Ctx_00001838 {
    u8 m_0[0x10c];
    Unk_DllUSGymFlight_Obj_00001838 *m_10c;
};

#endif
