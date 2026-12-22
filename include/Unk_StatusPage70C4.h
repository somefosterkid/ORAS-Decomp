#ifndef UNK_STATUSPAGE70C4_H
#define UNK_STATUSPAGE70C4_H
#include "types.h"

// an object whose handler (a member function pointer at +0x30) sub_DllStatus_000070C4 calls
class Unk_Handler70C4
{
public:
    u8 m_00[0x30];
    void (Unk_Handler70C4::*m_30)(u8 index, u32 value);
};

struct Unk_Bound70C4
{
    Unk_Handler70C4 *m_00;
    u32 m_04;
};

struct Unk_Info70C4
{
    u8 m_00[0x44];
    u32 m_44;
    u8 m_48[0x8];
    u8 m_50;
};

struct Unk_StatusPage70C4
{
    u8 m_00[0x58];
    Unk_Info70C4 *m_58;
    void *m_5C;
    u8 m_60[0x4];
    void *m_64;
    u8 m_68[0xC];
    Unk_Bound70C4 m_74;
    u8 m_7C;
};

extern "C" void sub_DllStatus_00000798(u32 value, u32 other);
extern "C" void sub_DllStatus_000071F8(void *obj, u32 value);
extern "C" void sub_DllStatus_0000713C(void *obj, u32 value);
#endif
