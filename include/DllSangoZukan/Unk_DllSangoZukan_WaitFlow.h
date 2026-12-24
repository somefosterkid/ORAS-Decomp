#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_WAITFLOW_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_WAITFLOW_H

#include "types.h"

// RTTI: zk_util::WaitFlowBase (vtable of 17 slots)
class Unk_DllSangoZukan_WaitFlow {
public:
    Unk_DllSangoZukan_WaitFlow() : m_4(0) {}
    virtual ~Unk_DllSangoZukan_WaitFlow() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 m_4;  // set while the step runs; the screens' destructors check it
};

#endif
