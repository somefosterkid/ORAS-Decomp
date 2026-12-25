// per-function layouts of the list walkers: fields at the offsets the code touches, pads between (g6t2640)
#ifndef INCLUDE_UNK_INTRUSIVELISTUSERS_H
#define INCLUDE_UNK_INTRUSIVELISTUSERS_H
#include "types.h"
#include "Unk_IntrusiveList.h"

// 0x0046C5E8
struct Unk_main_0046C5E8_ElemBase { u32 m_0; };
struct Unk_main_0046C5E8_Elem : Unk_main_0046C5E8_ElemBase, Unk_IntrusiveNode {};
struct Unk_main_0046C5E8_Owner {
    u8 pad_0[0x40];
    Unk_IntrusiveList m_list;       // +0x40
};

// 0x0046BEA0
struct Unk_main_0046BEA0_ElemBase { u32 m_0; };
struct Unk_main_0046BEA0_Elem : Unk_main_0046BEA0_ElemBase, Unk_IntrusiveNode {
    u8 pad_C[0x1D4 - 0xC];
    void *m_1d4;                    // +0x1d4
    u8 pad_1D8[0x338 - 0x1D4 - sizeof(void *)];
    u8 m_338;                       // +0x338
    u8 pad_339[0x342 - 0x339];
    bool m_342;                     // +0x342
    bool m_343;                     // +0x343
    u8 pad_344[0x364 - 0x344];
    s32 m_364;
};
struct Unk_main_0046BEA0_Owner {
    u8 pad_0[0x40];
    Unk_IntrusiveList m_list;       // +0x40
};

// DllSequence:0x0001427C
struct Unk_DllSequence_0001427C_ElemBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
struct Unk_DllSequence_0001427C_Elem : Unk_DllSequence_0001427C_ElemBase, Unk_IntrusiveNode {
    u8 pad_C[0x1E];
    u8 m_2a;                        // +0x2a
};
struct Unk_DllSequence_0001427C_Owner {
    u8 pad_0[0x20];
    Unk_IntrusiveList m_list;       // +0x20
};
// 0x00322830: walked list at +0x14 of the owner
struct Unk_main_00322830_ElemBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24(u32 a0, u32 a1, int a2);
};
struct Unk_main_00322830_Elem : Unk_main_00322830_ElemBase, Unk_IntrusiveNode {};

// 0x003228F8: walked list at +0x14 of the owner
struct Unk_main_003228F8_ElemBase {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25(u32 a0, u32 a1, int a2);
};
struct Unk_main_003228F8_Elem : Unk_main_003228F8_ElemBase, Unk_IntrusiveNode {};

#endif
