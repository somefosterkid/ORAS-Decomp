#ifndef DLLSPARRING_UNK_DLLSPARRING_0000FD18_H
#define DLLSPARRING_UNK_DLLSPARRING_0000FD18_H

#include "types.h"

// four floats, copied as one block
struct Unk_DllSparring_0000FD18_Vec4 {
    f32 v[4];
};

struct Unk_DllSparring_0000FD18_Item {  // 0x1C
    s32 m_00;
    u8 m_04;
    Unk_DllSparring_0000FD18_Vec4 m_08;
    u8 m_18;
};

struct Unk_DllSparring_0000FD18_Group {  // 0x1B4
    u8 unk_000[0x140];
    Unk_DllSparring_0000FD18_Item m_140[4];
    u8 unk_1B0[4];
};

struct Unk_DllSparring_0000FD18_Work {
    Unk_DllSparring_0000FD18_Group m_000[4];
    u8 unk_6D0[0x10];
    u8 m_6E0[4];
};

struct Unk_DllSparring_0000FD18_Request {
    s32 m_00;
    s32 m_04;
    u8 m_08;
    Unk_DllSparring_0000FD18_Vec4 m_0C;
};

class Unk_DllSparring_0000FD18 {
public:
    u8 unk_00[0x20];
    Unk_DllSparring_0000FD18_Work *m_20;
};

#endif
