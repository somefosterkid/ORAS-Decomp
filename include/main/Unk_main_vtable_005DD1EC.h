#ifndef MAIN_UNK_MAIN_VTABLE_005DD1EC_H
#define MAIN_UNK_MAIN_VTABLE_005DD1EC_H

#include "types.h"

// The class and its fields are guesses: only the offsets are the game's.
class Unk_main_005DD1EC_Owned {
public:
    virtual ~Unk_main_005DD1EC_Owned();
};

struct Unk_InputPad;
extern "C" Unk_InputPad *sub_main_00117550(void *dev, u32 i);
struct Unk_main_Heap;
extern "C" Unk_main_005DD1EC_Owned **sub_main_00123574(u32 size, Unk_main_Heap *heap);
struct Unk_main_Heap;
extern "C" void sub_main_0034BAC0(void *self, s32 a, Unk_main_Heap *heap);
struct Unk_InputStick;
extern "C" Unk_InputStick *sub_main_004C810C(void *p, s32 i);

void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)

class Unk_main_vtable_005DD1EC {
public:
    Unk_main_vtable_005DD1EC(Unk_main_Heap *heap, void *source, u32 capacity, s32 arg4);
    virtual ~Unk_main_vtable_005DD1EC();

    void *m_4;  // fieldinfer: +0x4, 1 fn (asm)
    Unk_InputStick *m_8;  // +0x8: sub_main_004C810C(source, 0)
    Unk_InputPad *m_c;    // +0xc: sub_main_00117550(source, 1)
    Unk_main_005DD1EC_Owned** m_items10;
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u32 m_count18;
    u8 unk_1C[0x4];
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u8 m_25;  // fieldinfer: +0x25, 1 fn (asm)
    u8 unk_26[0x2];
    Unk_main_005DD1EC_Owned* m_object28;
    u8 m_2c;
};

#endif
