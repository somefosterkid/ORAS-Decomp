#ifndef UNK_MAIN_VTABLE_005E118C_H
#define UNK_MAIN_VTABLE_005E118C_H

#include "types.h"
#include "proto/sub_002FFAAC.h"
#include "MathTypes.h"

// A class that holds two arrays of fixed-size entries. Names are guesses;
// slots 0..30 are placeholders except the ones the game's code defines here.
// Sibling classes (identical vtable targets / slots of theirs): Unk_main_vtable_005E1318 67/73, Unk_DllField_vtable_001074DC 67/72, Unk_DllBattle_vtable_000E625C 67/72.
// The shared slots are inherited code, so the shared field offsets are a common base layout.
struct F32x8 {
    f32 v[8];
};
struct F32x4 {
    f32 v[4];
};

struct F32Blocks {
    F32x8 a;
    F32x4 b;
};

class Unk_main_vtable_005E118C {
public:
    struct EntryA {
        u8 m_head[0x10];
        u8 m_body[0x30];
        void* Body() { return m_body; }
    };
    struct EntryB {
        u8 m_data[0x30];
    };

    Unk_main_vtable_005E118C();  // code.bin:0x00482458
    virtual ~Unk_main_vtable_005E118C();  // slots 0,1; code.bin:0x004824C0 (D1)
    static void operator delete(void* p) { sub_002FFAAC(p); }
    virtual void vf2() = 0;
    virtual void vf3(u32 a1, u32 a2, u32 a3) = 0;
    virtual void vf4() = 0;
    virtual Unk_main_vtable_005E118C* vf5() = 0;  // resets the state at +0x160..0x178; returns this
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual int vf15(F32Blocks* out) = 0;  // copies the two float blocks at +0x84 and +0xa4 to out
    virtual void vf16(u32 a1) = 0;
    virtual void vf17() = 0;
    virtual void vf18(u32 a1) = 0;
    virtual void vf19() = 0;
    virtual void vf20(u32 a1, u32 a2, Vec4 *a3) = 0;  // writes the value vf21 read
    virtual void vf21(u32 a1, u32 a2, Vec4 *a3) = 0;
    virtual int GetCount() = 0;  // slot 22
    virtual s32 vf23() = 0;
    virtual void vf24(u32 a1) = 0;
    virtual void vf25(u32 a1, u32 a2) = 0;
    virtual void* GetEntryB(int index);  // slot 26, code.bin:00399A38
    virtual void vf27(u32 a1) = 0;
    virtual void vf28(u32 a1, u32 a2) = 0;
    virtual void vf29(u32 a1, u32 a2) = 0;
    virtual void* GetEntryA(int index);  // slot 30, code.bin:00399A00
    virtual void vf31(u32 a1) = 0;
    virtual void vf32(u32 a1) = 0;
    virtual void vf33(u32 a1, u32 a2) = 0;
    virtual void vf34() = 0;
    virtual void vf35() = 0;
    virtual void vf36() = 0;
    virtual void vf37(u32 a1) = 0;
    virtual void vf38(u32 a1, u32 a2) = 0;
    virtual void vf39(u32 a1) = 0;
    virtual void vf40() = 0;
    virtual void vf41() = 0;
    virtual void vf42(u32 a1) = 0;
    virtual void vf43(u32 a1) = 0;
    virtual void vf44(u32 a1) = 0;
    virtual void vf45(u32 a1, u32 a2) = 0;
    virtual void vf46(u32 a1, u32 a2, u32 a3) = 0;
    virtual s32 vf47(s32 a1) = 0;
    virtual void vf48(u32 a1, u32 a2) = 0;
    virtual void vf49(u32 a1, u32 a2) = 0;
    virtual void vf50(u32 a1) = 0;
    virtual void vf51(u32 a1, f32 a2) = 0;
    virtual void vf52(u32 a1) = 0;
    virtual void vf53(u32 a1, f32 a2) = 0;
    virtual void vf54(u32 a1) = 0;
    virtual void vf55() = 0;
    virtual void vf56(u32 a1) = 0;
    virtual void vf57(u32 a1) = 0;
    virtual f32 vf58(u32 a1) = 0;
    virtual void vf59(s32 a1, f32 a2, f32 a3) = 0;
    virtual void vf60() = 0;
    virtual void vf61(u32 a1) = 0;
    virtual void vf62(u32 a1) = 0;
    virtual void vf63(u32 a1) = 0;
    virtual void vf64(u32 a1, u32 a2) = 0;
    virtual void vf65(void* a1, void* a2, void* a3, s32 a4, const void* a5) = 0;
    virtual void vf66(void* a1, void* a2, s32 a3, s32 a4, s32 a5, s32 a6) = 0;
    virtual void vf67(u32 a1) = 0;
    virtual void vf68(u32 a1, u32 a2) = 0;
    virtual void vf69() = 0;
    virtual void vf70(u32 a1) = 0;
    virtual void vf71(u32 a1) = 0;

    // Index of id in m_168, or -1.
    s32 Find(s32 id) const {
        for (s32 n = 0; n < m_174; n++) {
            if (m_168[n] == id) {
                return n;
            }
        }
        return -1;
    }

    void* m_4;  // +0x4
    void* m_8;  // +0x8
    void* m_c;  // +0xC
    u32 m_10;  // +0x10
    void* m_14;  // +0x14
    u8 m_pad18[0x4];  // +0x18
    void *m_1c;  // +0x1C  // fieldinfer: was u32, 2 fn (asm)
    u32 m_20;  // +0x20
    u32 m_24;  // +0x24
    void* m_28;  // +0x28
    void* m_2c;  // +0x2C
    void* m_30;  // +0x30
    u8 m_pad34[0x10];  // +0x34
    EntryA* m_entriesA;  // +0x44
    u32 m_48;  // +0x48
    EntryB* m_entriesB;  // +0x4C
    u8 m_pad50[0x8];  // +0x50
    u32 m_58;  // +0x58
    void* m_5c;  // +0x5C
    u8 m_pad60[0x8];  // +0x60
    void* m_68;  // +0x68
    void* m_6c;  // +0x6C
    void* m_70;  // +0x70
    u32 m_74;  // +0x74
    void *m_78;  // +0x78  // fieldinfer: was u32, 2 fn (asm)
    u32 m_7c;  // +0x7C
    void* m_80;  // +0x80
    F32x8 m_block84;  // +0x84
    F32x4 m_blockA4;  // +0xA4
    u8 m_padB4[0x8];  // +0xB4
    u32 m_bc;  // +0xBC
    u8 m_padC0[0x18];  // +0xC0
    u32 m_d8;  // +0xD8
    u8 m_padDC[0x8];  // +0xDC
    void* m_e4;  // +0xE4
    u8 m_padE8[0x14];  // +0xE8
    f32 m_fc;  // +0xFC
    u8 m_pad100[0x3C];  // +0x100
    void* m_13c;  // +0x13C
    u8 m_pad140[0x14];  // +0x140
    void* m_154;  // +0x154
    u32 m_158;  // +0x158
    u8 m_pad15C[0x4];  // +0x15C
    void* m_160;  // +0x160
    s32 m_164;  // +0x164
    const s32* m_168;  // +0x168  // ids searched by Find
    u32 m_16c;  // +0x16C
    void* m_170;  // +0x170
    s32 m_174;  // +0x174  // number of ids at m_168
    void* m_178;  // +0x178
    u32 m_17c;  // +0x17C
};

#endif
