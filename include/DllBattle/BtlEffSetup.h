#ifndef DLLBATTLE_BTLEFFSETUP_H
#define DLLBATTLE_BTLEFFSETUP_H

#include "types.h"
struct Unk_main_Heap;

class Unk_DllBattle_EffGate {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual int IsBlocked();
};

struct Unk_DllBattle_Env {
    u8 m_pad[0x1c];
    u8 **m_1c;
};

struct Unk_DllBattle_EffPair {
    Unk_main_Heap *m_heap;
    u32 m_val;
};

struct Unk_DllBattle_EffCfg {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
};

struct Unk_DllBattle_EffBuf {
    u32 m_w[5];
};

struct Unk_DllBattle_EffSetup {
    u8 m_00[0xc];
    Unk_DllBattle_EffPair m_0c;
    u8 m_14[0x8];
    void *m_1c;
    Unk_DllBattle_EffGate *m_20;
    u8 m_24[0x30 - 0x24];
    u32 m_30;
    u8 m_34[0xd0 - 0x34];
    void *m_d0;
};

#endif
