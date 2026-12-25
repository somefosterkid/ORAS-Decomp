// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB3DC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB3DC_H

#include "types.h"
#include "iface/Unk_iface_nw_io_FileStream.h"

#include "proto/sub_00146078.h"
extern void sub_0012403C(u32 handle);

// a tagged handle (bit 0 = flag), given back by Free (name guessed)
struct Unk_main_vtable_005DB3DC_Handle {
    u32 m_0;
    __forceinline void Free() {
        if ((m_0 & ~1u) != 0) {
            if (m_0 & 1)
                sub_00146078();
            sub_0012403C(m_0 & ~1u);
            m_0 = 0;
        }
    }
    ~Unk_main_vtable_005DB3DC_Handle() { Free(); }
};

// member at +0x1c: a word and the handle that is freed with it (names guessed)
struct Unk_main_vtable_005DB3DC_Inner {
    void *m_0;
    Unk_main_vtable_005DB3DC_Handle m_4;
};
struct Unk_main_vtable_005DB3DC_Buffer {
    Unk_main_vtable_005DB3DC_Inner m_0;
    ~Unk_main_vtable_005DB3DC_Buffer() {}
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB3DC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s64 position, s32 origin);  // seeks
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual s32 vf11(void *dst, u32 size);  // reads
    Unk_main_vtable_005DB3DC_Handle m_4;
};

// module code.bin; vtable of 22 slots
// RTTI: nw::io::RomFileStream
//   base nw::io::FileStream at +0x0
class Unk_main_vtable_005DB3DC : public Unk_iface_nw_io_FileStream {
public:
    Unk_main_vtable_005DB3DC();  // ctorgen g6t1011: code.bin:0011BE18 (stores the vptr, in no vtable slot)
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
    virtual ~Unk_main_vtable_005DB3DC();  // the game's slots 1,2 (FileStream's, not yet named in the base)
    u8 m_4;  // +0x4, 3 fn
    u8 unk_5[0x7];
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 2 fn
    Unk_main_vtable_005DB3DC_Buffer m_1c;  // +0x1c
    u32 m_24;  // +0x24, classgrow: game access sites
    u32 m_28;  // +0x28, classgrow: game access sites
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u32 m_30;  // +0x30, classgrow: game access sites
    Unk_main_vtable_005DB3DC_Poly *m_34;  // +0x34, 4 fn, slots called 0xc,0x2c
    u8 m_38;  // +0x38, 2 fn
    u8 m_39;  // +0x39, 3 fn
};

// 32-bit layout: at least 0x3a bytes (highest member seen); allocation sites disagree or are absent
#endif
