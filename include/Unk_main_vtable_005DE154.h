#ifndef UNK_MAIN_VTABLE_005DE154_H
#define UNK_MAIN_VTABLE_005DE154_H

#include "types.h"
#include "Unk_Vec12f_0039D3A8.h"

namespace nw { namespace gfx {
struct ResGraphicsFile;
struct ResGraphicsFileData;
} }

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DE154 {
    virtual ~Unk_main_vtable_005DE154();   // slots 0 and 1
    virtual void vf2();

    u32 m_4;   // +0x4 [str]
    u32 m_8;   // +0x8 [str]
    u32 m_c;   // +0xc [str]
    u32 m_10;   // +0x10 [str]
    u8 m_14;   // +0x14 [strb]
    u8 unk_15[0x3];
    u32 m_18;   // +0x18 [str]
    u8 m_1c;   // +0x1c [strb]
    u8 unk_1d[0x3];
    nw::gfx::ResGraphicsFile* m_20;   // +0x20 [ldr,str]: heap-allocated handle of m_38
    u32 m_24;   // +0x24 [str]
    u8 m_28;   // +0x28 [strb]
    u8 m_29;   // +0x29 [strb]
    u8 unk_2a[0x2];
    Unk_Vec12f_0039D3A8 m_2c;   // +0x2c..0x37: the three location flags given to 0x0039D3A8
    nw::gfx::ResGraphicsFileData* m_38;   // +0x38 [ldr,str]: the file's data
    u8 m_3c;   // +0x3c [ldrb,strb]
};

#endif
