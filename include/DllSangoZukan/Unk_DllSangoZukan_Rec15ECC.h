#ifndef G6_UNK_DLLSANGOZUKAN_REC15ECC_H
#define G6_UNK_DLLSANGOZUKAN_REC15ECC_H
#include "types.h"
#include "Vec3.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"
// The 0x10-byte record built on the stack for sub_DllSangoZukan_000162BC: the request and a number.
struct Unk_DllSangoZukan_Rec15ECC {
    Unk_DllSangoZukan_Req m_req;
    s32 m_c;
};
// Entry of the table at data_DllSangoZukan_00037EE4 (stride 0x1C): two keys and two vectors.
struct Unk_DllSangoZukan_Entry37EE4 {
    s16 m_0;
    s16 m_2;
    Vec3 m_4;
    Vec3 m_10;
};
// The object held in m_38, at the offsets written here.
struct Unk_DllSangoZukan_Obj38 {
    u8 unk_0[0x7c];
    Vec3 m_7c;
    Vec3 m_88;
};
#endif
