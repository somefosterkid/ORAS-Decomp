#ifndef HOIST_UNK_0002FC60_PART_H
#define HOIST_UNK_0002FC60_PART_H

#include "types.h"

struct Unk_ZukanHelper68;

// An object released through vtable slot 1.
struct Unk_0002FC60_Obj {
    virtual void v0();
    virtual void Release();
};

// Fields at the offsets the code touches (names are guesses).
class Unk_0002FC60_Part {
    u8 pad_0[8];
    Unk_0002FC60_Obj* m_08;
    u8 pad_0c[0x10];
public:
    struct Host { u8 pad_0[0x34]; void* m_34; };
private:
    Host* m_1c;
    u8 pad_20[4];
    Unk_0002FC60_Obj* m_24;
    u8 pad_28[4];
    Unk_0002FC60_Obj* m_2c;
    Unk_0002FC60_Obj* m_30;
    Unk_ZukanHelper68* m_34;
    Unk_0002FC60_Obj* m_38;
    void* m_3c;
    Unk_0002FC60_Obj* m_40;
    Unk_0002FC60_Obj* m_44;
    Unk_0002FC60_Obj** m_48;
    u32 m_4c;
    Unk_0002FC60_Obj* m_50;
    u8 m_54;
public:
    void f_DllField_0008A42C();
};

#endif
