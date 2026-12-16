#ifndef DLLBATTLE_BTLDAMAGEAPPLY_H
#define DLLBATTLE_BTLDAMAGEAPPLY_H
#include "types.h"
#include "DllBattle/BtlMiscSmall.h"

struct BtlDamageSide {
    u8 m_00[4];
    void *m_04;
    u8 m_08[4];
    void *m_0c;
};

struct BtlDamageSideInner {
    u8 m_00[0x10];
    void *m_10;
};

struct BtlDamageSideCtx {
    u8 m_00[4];
    BtlDamageSideInner *m_04;
    u8 m_08[4];
    void *m_0c;
};

struct BtlDamageMon {
    void *m_00;
    u8 m_04[0xC];
    u16 m_10;
    u8 m_12[7];
    u8 m_19;
};

extern "C" u32 sub_001DBCF4(void *p, u32 which);
extern "C" u32 sub_DllBattle_00071F78(void *p, u32 b, u32 c, u32 d);
void f_DllBattle_0006D748(BtlDamageSideCtx *ctx, BtlDamageMon *mon, u32 amount, int heal);
#endif
