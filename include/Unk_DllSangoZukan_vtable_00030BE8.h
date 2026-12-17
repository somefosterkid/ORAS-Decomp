#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030BE8_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030BE8_H
#include "types.h"

#include "Unk_DllSangoZukan_vtable_00030A5C.h"
#include "main/BloomFilter.h"

// Host object at +8: only its vtable slot 13 (+0x34) is used here.
struct Unk_ZukanScreenHost {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();
};

// Temporary created on the stack by the init (only its first word is written).
struct Unk_ZukanLayerArg {
    u32 m_0;
    u8 unk_4[8];
};

// 0x160-byte layer object the init allocates; its slot 4 (+0x10) starts it.
struct Unk_ZukanLayer {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a, u32 b, gfl::grp::g3d::BloomFilter* bloom, u32 c, Unk_ZukanLayerArg* arg);
};

// Guessed class: same destructor shape as Unk_DllSangoZukan_vtable_00030A5C.
struct Unk_DllSangoZukan_vtable_00030BE8 {
    virtual ~Unk_DllSangoZukan_vtable_00030BE8();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf2();  // slot 2 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 17 slots in the binary)
    virtual int vf8();  // slot 8 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf11();  // slot 11 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf15();  // slot 15 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf16();  // slot 16 (typeinfer: vtable of 17 slots in the binary)
    u8 m_flag4;
    u8 unk_5[3];
    Unk_ZukanScreenHost* m_host;  // +0x8
    void* m_heap;  // +0xc
    u32 m_10;
    u32 m_14;
    u8 unk_18[4];
    void* m_dev;  // +0x1c
    u32 m_20;
    void* m_24;
    Unk_DllSangoZukan_Member28 m_member28;
    void* m_2c;
    gfl::grp::g3d::BloomFilter* m_bloom;  // +0x30
    Unk_ZukanLayer* m_layer;  // +0x34
    u8 unk_38[0x5d4];
    u8 unk_60C[0x2c];  // typeinfer: highest offset the code touches
};

#endif
