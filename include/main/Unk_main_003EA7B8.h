#ifndef UNK_MAIN_003EA7B8_H
#define UNK_MAIN_003EA7B8_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_vtable_005DF30C.h"

struct Unk_3FBA_Mgr;

// event of 0x54 bytes; names unknown
class Unk_main_003EA7B8_EventA : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_main_003EA7B8_EventA(void *heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_main_003EA7B8_EventA();
    u32 m_18;
    u32 m_1C[14];
};

// event of 0x50 bytes
class Unk_main_003EA7B8_EventB : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_main_003EA7B8_EventB(void *heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_main_003EA7B8_EventB();
    u32 m_18;
    u32 m_1C[13];
};

struct Unk_main_003EA7B8_Owner {
    u8 pad_0[0x10C];
    s32 m_10C;
};

struct Unk_main_003EA7B8_Arg {
    u8 pad_0[0x18];
    Unk_3FBA_Mgr *m_18;
    u8 pad_1C[0x2C];
    Unk_main_003EA7B8_Owner *m_48;
};

struct Unk_main_003EA7B8_Obj {
    u8 pad_0[0xC];
    s32 m_C;
};

struct Unk_main_003EA7B8_Sys {
    u8 pad_0[0xBC8];
    s16 m_BC8;
};

union Unk_main_003EA7B8_Word {
    u32 w;
    u8 b[4];
};

struct Unk_main_003EA7B8_Param {
    Unk_main_003EA7B8_Owner *m_0;
    Unk_main_003EA7B8_Word m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1C;
    u32 m_20;
    Unk_main_003EA7B8_Word m_24;
    u32 m_28;
    u32 m_2C;
    u32 m_30;
    u32 m_34;
    __forceinline void Clear() {
        m_4.w = 0;
        m_8 = 0;
        m_C = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1C = 0;
        m_20 = 0;
        m_24.w = 0;
        m_28 = 0;
        m_2C = 0;
        m_30 = 0;
        m_34 = 0;
    }
};
#endif
