#ifndef INCLUDE_MAIN_UNK_MAIN_STRUCT_003F8154_H
#define INCLUDE_MAIN_UNK_MAIN_STRUCT_003F8154_H
#include "types.h"

// Names unknown; only offsets and calls are the game's.
struct Unk_main_003F8154_Handle {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// destroyed by sub_main_0019C708
struct Unk_main_003F8154_Part;

struct Unk_main_003F8154_Elem {
    ~Unk_main_003F8154_Elem() {}
    u32 unk_0;
};

struct Unk_main_003F8154_Buffer {
    ~Unk_main_003F8154_Buffer() { delete[] m_2c; }
    u8 unk_0[0x2c];
    Unk_main_003F8154_Elem *m_2c;
};

struct Unk_main_struct_003F8154 {
    u8 unk_0[0x36a4];
    void *m_36a4;
    u16 m_36a8;
    u8 unk_36aa[6];
    u32 m_36b0;
    u8 unk_36b4[8];
    Unk_main_003F8154_Handle *m_36bc;
    Unk_main_003F8154_Part *m_36c0;
    u8 unk_36c4[0x45c];
    Unk_main_003F8154_Buffer *m_3b20;
    u8 *m_3b24;
    u8 *m_3b28;
};
#endif
