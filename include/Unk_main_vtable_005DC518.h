// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC518_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC518_H

#include "types.h"
#include "iface/Unk_iface_nw_io_FileStream.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DC518_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1, u32 a2, u32 a3);
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 22 slots
// RTTI: ...::CachedFileStream
//   base nw::io::FileStream at +0x0
class Unk_main_vtable_005DC518 : public Unk_iface_nw_io_FileStream {
public:
    Unk_main_vtable_005DC518(Unk_main_vtable_005DC518_Poly *stream);  // 0x00330964
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual s32 vf9(void *dst, u32 size);  // slot 9, reads: the number of bytes read
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16(s32 offset, u32 origin);  // slot 16, seeks
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20();  // slot 20
    virtual s32 vf21();  // slot 21, the position
    u8 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u8 unk_5[0x7];
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u32 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    Unk_main_vtable_005DC518_Poly *m_14;  // +0x14, 11 fn, slots called 0x24,0x40
    u32 m_18;  // +0x18, 3 fn
    u32 m_1c;  // +0x1c, 3 fn
    s32 m_20;  // +0x20, 1 fn
    s32 m_24;  // +0x24, 3 fn
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
