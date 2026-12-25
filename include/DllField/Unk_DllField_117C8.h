#ifndef DLLFIELD_UNK_DLLFIELD_117C8_H
#define DLLFIELD_UNK_DLLFIELD_117C8_H
#include <stddef.h>
#include "types.h"

struct Unk_main_Heap;

// Allocate from a heap (module stub).
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);

class Unk_DllField_10F78;

// Settings block handed to the constructor word by word.
struct Unk_DllField_117C8_Params {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u8 m_18;
};

// Object of 0x8c bytes built at DllField 000117C8 and owned by Unk_DllField_10F78 (+4).
// Names are guesses: only the offsets are the game's.
class Unk_DllField_117C8 {
public:
    Unk_DllField_117C8(void *parent, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u8 g);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }

    u8 unk_4[0x58];
    void *m_5c;
    u8 unk_60[0x20];
    Unk_DllField_10F78 *m_80;
    u32 m_84;  // the animation running
    u8 m_kind;
    u8 unk_89[3];
};

// Owner of the object above. Its own class is unknown.
class Unk_DllField_10F78 {
public:
    u32 unk_0;
    Unk_DllField_117C8 *m_4;
    u32 m_8;
    Unk_main_Heap *m_c;
    u8 unk_10[0x10];
    u8 m_20;
    u8 unk_21[3];
    Unk_DllField_117C8_Params *m_24;
    u8 m_28;
};

#endif
