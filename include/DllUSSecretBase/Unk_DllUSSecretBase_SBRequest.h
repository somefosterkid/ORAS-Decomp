#ifndef INCLUDE_DLLUSSECRETBASE_SBREQUEST_H
#define INCLUDE_DLLUSSECRETBASE_SBREQUEST_H
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"
struct Unk_main_Heap;
// view of the entry's heap: only the slot at vtable +0x34 is called; names unknown
class Unk_SBHeapView {
public:
    virtual void vf0();
    virtual void vf1();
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
    virtual u32 vf13();
};
// 0x28-byte request record passed by address to code.bin 0x0036DC68; field meanings unknown
struct Unk_SBRequest {
    u8 m_0;
    u32 m_4;
    u32 m_8;
    u8 m_c;
    u32 m_10;
    Unk_main_Heap *m_14;
    void *m_18;
    u32 m_1c;
    u32 *m_20;
    u32 m_24;
    Unk_SBRequest() : m_0(0x10), m_4(0x101), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0) {}
};
#endif
