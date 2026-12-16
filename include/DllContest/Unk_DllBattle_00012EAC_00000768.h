#ifndef HOIST_UNK_DLLBATTLE_00012EAC_00000768_H
#define HOIST_UNK_DLLBATTLE_00012EAC_00000768_H

#include "types.h"
#include "Vec3.h"

struct Unk_DllBattle_00012EAC_00000768 {
    u32 unk_0;
    Vec3 m_pos;
    u8 unk_10[0x10];
    f32 m_value;
    u8 unk_24[0x1C];
    Vec3 m_scale;
    bool m_dirty;
    bool m_flag4D;
    bool m_flag4E;
    void f_DllContest_00012EAC(f32 value);
    void f_DllContest_00012EBC(bool flag);
    void f_DllContest_00000768(const Vec3& pos);
    void f_DllContest_00012EEC(f32 x, f32 y, f32 z);
    void f_DllContest_000132E4(f32 degrees);
    void f_DllContest_000134C0();
};

#endif
