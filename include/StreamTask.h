#ifndef INCLUDE_STREAMTASK_H
#define INCLUDE_STREAMTASK_H
#include "types.h"

struct StreamMsg {
    u8 m_00[4];
    u8 m_04;
    u8 m_05[7];
    u32 m_0c;
    u32 m_10;
    s8 m_14;
};
struct StreamHost {
    u8 m_00[0x184];
    u32 m_184;
};
struct StreamSrc {
    u8 m_00[0x10];
    u32 m_10;
    u8 m_14[8];
    u8 m_1c;
    u8 m_1d[0x38];
    u8 m_55;
};


struct StreamWork {
    u8 m_00[0xc];
    u8 m_0c[0x258];
};
struct StreamNode {
    u8 m_00[0xc];
    u8 m_0c[4];
};
struct StreamTarget {
    u8 m_00[0x18];
    u8 m_18;
};
#endif
