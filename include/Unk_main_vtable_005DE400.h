#ifndef UNK_MAIN_VTABLE_005DE400_H
#define UNK_MAIN_VTABLE_005DE400_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

class Unk_main_Obj_005DE400 {
public:
    virtual ~Unk_main_Obj_005DE400();
};

// the data the object plays: entry offsets are in bytes from the start of the block
struct Unk_main_Res_005DE400 {
    u16 m_num;   // +0x0
    u8 unk_2[0xa];
    u32 m_ofs[1];   // +0xc
};

// code.bin 0x006173F0: only the field used here
struct Unk_main_Global_006173F0 {
    u8 unk_0[0x64];
    u32 m_64;
};

struct Unk_main_Heap;

struct Unk_main_vtable_005DE400 {
    Unk_main_vtable_005DE400(Unk_main_Res_005DE400* res, Unk_main_Heap* heap);
    Unk_main_vtable_005DE400(u32 a, u32 b, Unk_main_Heap* heap, u32 c, u32 d);   // 0x0011EAF4
    virtual ~Unk_main_vtable_005DE400();   // slots 0 and 1

    Unk_main_Heap* m_4;   // +0x4 [str]
    Unk_main_Obj_005DE400* m_8;   // +0x8 [ldr,str]
    u8 m_c;   // +0xc [strb]
    u8 unk_d[0x3];
    u32 m_10;   // +0x10 [str]
    u32 m_14;   // +0x14 [str]
    void* m_18;   // +0x18 [ldr,str]
    u8* m_1c;   // +0x1c [ldr,str]
    u32 m_20;  // +0x20, classgrow: game access sites
    u16 m_24;  // +0x24, classgrow: game access sites
    u16 m_26;  // +0x26, classgrow: game access sites
};

#endif
