#ifndef UNK_DLLFIELD_000A5858_H
#define UNK_DLLFIELD_000A5858_H

#include "types.h"
#include "Vec3.h"

// g6t1186: types seen from DllField:0x000A5858. Names unknown.
struct Unk_DllField_A5858_Cmd {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u32 m_4;
    Vec3 m_8;
};

struct Unk_DllField_A5858_Obj;

struct Unk_DllField_A5858_Self {
    u32 m_0[3];
    Unk_DllField_A5858_Obj *m_C;
    u32 m_10;
    u8 m_14;
};

// the self of DllField:0x000750D4: the fields past the common part
struct Unk_DllField_000750D4_Self : public Unk_DllField_A5858_Self {
    u8 unk_18[0x20];
    s32 m_38;
    s32 m_3c;
    u8 unk_40[0x655];
    u8 m_695;
};

// the request DllField:0x000750D4 is handed
struct Unk_DllField_A5858_Req {
    u8 m_0;
    u8 unk_1[7];
    Vec3 m_8;
    f32 m_14;
    u8 unk_18[0xc];
    Vec3 m_24;
    u8 unk_30[4];
    f32 m_34;
};

extern "C" s32 sub_DllField_00000C30(Unk_DllField_A5858_Obj *obj);
extern "C" void sub_DllField_00002180(Unk_DllField_A5858_Obj *obj, const Vec3 *pos, const Vec3 *ofs, f32 a, f32 b);
extern "C" void sub_DllField_000776F4(Unk_DllField_A5858_Self *self, s32 id, s32 arg);

#endif
