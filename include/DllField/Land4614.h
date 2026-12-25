#ifndef INCLUDE_DLLFIELD_LAND4614_H
#define INCLUDE_DLLFIELD_LAND4614_H

#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_000214E4.h"

struct Unk_main_Heap;
struct Unk_DllField_struct_000935C8;
class Unk_000E5D98;

// g6t4614: the objects DllField 000086C0 builds and reads. Names are guesses, the offsets are the game's.
struct Unk_DllField_4614_List;      // 0xc bytes, built by DllField 00000280
struct Unk_DllField_4614_Work;
struct Unk_DllField_4614_View {     // 0x1500 bytes, built by DllField 000080F4
    u8 unk_0[0x80];
    Unk_DllField_4614_Work *m_80;
};
struct Unk_DllField_4614_Work {
    u32 m_0;
    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;
    s32 m_c;
    u32 m_10;
    Unk_DllSangoZukan_214E4_Res *m_14;
    Unk_DllField_4614_View *m_18;
    u8 m_1c;
    u8 m_1d;
    long long m_20;
    s32 m_28;
    u16 m_2c[14];
    Unk_DllField_4614_List *m_48;
    Unk_DllField_4614_List *m_4c;
};
struct Unk_DllField_4614_Sound {
    u8 unk_0[0x48];
    Unk_000E5D98 *m_48;
};
// item tables of 0000A824 / 0000AD44 / 0000B2F0: ten ids per kind
extern s32 data_DllField_000FD490[][10];
extern s32 data_DllField_000FD508[][10];
extern s32 data_DllField_000FD5F8[][10];

#endif
