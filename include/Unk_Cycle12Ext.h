#ifndef UNK_CYCLE12EXT_H
#define UNK_CYCLE12EXT_H

#include "Unk_Cycle12.h"

// Unk_Cycle12 objects that also hold a pointer to what the step depends on. Only the
// offsets are the game's; the pointee types are not known.
struct Unk_Cycle12Obj10 : Unk_Cycle12 {
    u8 unk_5[0xB];
    void* m_obj10;
};

struct Unk_Cycle12Obj14 : Unk_Cycle12 {
    u8 unk_5[0xF];
    void* m_obj14;
};

struct Unk_Cycle12Obj20 : Unk_Cycle12 {
    u8 unk_5[0x1B];
    void* m_obj20;
};

struct Unk_Cycle12Obj28 : Unk_Cycle12 {
    u8 unk_5[0x23];
    void* m_obj28;
};

struct Unk_Cycle12Owner20 : Unk_Cycle12 {
    u8 unk_5[0x1B];
    struct Unk_Cycle12Owned* m_owned20;
};

struct Unk_Cycle12Owned {
    virtual ~Unk_Cycle12Owned();
};

struct Unk_Cycle12Owner1C : Unk_Cycle12 {
    u8 unk_5[0x17];
    Unk_Cycle12Owned* m_owned1C;
};

struct Unk_Cycle12Owner10 : Unk_Cycle12 {
    u8 unk_5[0xB];
    Unk_Cycle12Owned* m_owned10;
};

struct Unk_Cycle12Owner4C : Unk_Cycle12 {
    u8 unk_5[0x47];
    Unk_Cycle12Owned* m_owned4C;
};

struct Unk_Cycle12Obj38 : Unk_Cycle12 {
    u8 unk_5[0x33];
    void* m_obj38;
    u8 unk_3C[0x9];
    u8 m_flag45;
};

#include "proto/f_DllSangoZukan_00028A50.h"
#include "proto/f_DllSangoZukan_00000E48.h"
#include "proto/f_DllSangoZukan_0001902C.h"
void f_DllSangoZukan_00000798(void* obj, int value);

// the chain a screen follows to its sub-object: +0x10, then +0x40, then +0x34
struct Unk_Cycle12Inner40 {
    u8 unk_0[0x34];
    void* m_obj34;
};

struct Unk_Cycle12Mid {
    u8 unk_0[0x40];
    Unk_Cycle12Inner40* m_inner40;
};

struct Unk_Cycle12Chain : Unk_Cycle12 {
    u8 unk_5[0xB];
    Unk_Cycle12Mid* m_mid10;
    u8 unk_14[0xC];
    void* m_obj20;
};

struct Unk_Cycle12Clear : Unk_Cycle12 {
    u8 unk_5[0x1F];
    void* m_obj24;
    u16 m_value28;
    u8 unk_2A[0xA];
    u8 m_flags34[4];
};

void f_DllSangoZukan_000016F0(void* obj);
void f_DllSangoZukan_000003E0(void* obj, int value, f32 scale);

#endif
