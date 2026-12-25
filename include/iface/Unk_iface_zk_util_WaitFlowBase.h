#ifndef INCLUDE_IFACE_UNK_IFACE_ZK_UTIL_WAITFLOWBASE_H
#define INCLUDE_IFACE_UNK_IFACE_ZK_UTIL_WAITFLOWBASE_H

#include "types.h"

class Unk_main_Heap;

// RTTI: the base of every flow, zk::util::WaitFlowBase
class Unk_iface_zk_util_WaitFlowBase {
public:
    Unk_iface_zk_util_WaitFlowBase() : m_4(0) {}
    virtual ~Unk_iface_zk_util_WaitFlowBase() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual s32 vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    u8 m_4;  // +0x4
};

#endif
