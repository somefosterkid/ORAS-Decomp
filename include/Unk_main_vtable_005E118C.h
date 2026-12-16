#ifndef UNK_MAIN_VTABLE_005E118C_H
#define UNK_MAIN_VTABLE_005E118C_H

#include "types.h"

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

    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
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
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual int GetCount() = 0;  // slot 22
    virtual void vf23() = 0;
    virtual void vf24() = 0;
    virtual void vf25() = 0;
    virtual void* GetEntryB(int index);  // slot 26, code.bin:00399A38
    virtual void vf27() = 0;
    virtual void vf28() = 0;
    virtual void vf29() = 0;
    virtual void* GetEntryA(int index);  // slot 30, code.bin:00399A00
    virtual void vf31() = 0;
    virtual void vf32() = 0;
    virtual void vf33() = 0;
    virtual void vf34() = 0;
    virtual void vf35() = 0;
    virtual void vf36() = 0;
    virtual void vf37() = 0;
    virtual void vf38() = 0;
    virtual void vf39() = 0;
    virtual void vf40() = 0;
    virtual void vf41() = 0;
    virtual void vf42() = 0;
    virtual void vf43() = 0;
    virtual void vf44() = 0;
    virtual void vf45() = 0;
    virtual void vf46() = 0;
    virtual void vf47() = 0;
    virtual void vf48() = 0;
    virtual void vf49() = 0;
    virtual void vf50() = 0;
    virtual void vf51() = 0;
    virtual void vf52() = 0;
    virtual void vf53() = 0;
    virtual void vf54() = 0;
    virtual void vf55() = 0;
    virtual void vf56() = 0;
    virtual void vf57() = 0;
    virtual void vf58() = 0;
    virtual void vf59() = 0;
    virtual void vf60() = 0;
    virtual void vf61() = 0;
    virtual void vf62() = 0;
    virtual void vf63() = 0;
    virtual void vf64() = 0;
    virtual void vf65() = 0;
    virtual void vf66() = 0;
    virtual void vf67() = 0;
    virtual void vf68() = 0;
    virtual void vf69() = 0;
    virtual void vf70() = 0;
    virtual void vf71() = 0;

    void* m_unk4;  // +0x4
    void* m_unk8;  // +0x8
    void* m_unkC;  // +0xC
    u32 m_unk10;  // +0x10
    void* m_unk14;  // +0x14
    u8 m_pad18[0x4];  // +0x18
    u32 m_unk1C;  // +0x1C
    u32 m_unk20;  // +0x20
    u32 m_unk24;  // +0x24
    void* m_unk28;  // +0x28
    void* m_unk2C;  // +0x2C
    void* m_unk30;  // +0x30
    u8 m_pad34[0x10];  // +0x34
    EntryA* m_entriesA;  // +0x44
    u32 m_unk48;  // +0x48
    EntryB* m_entriesB;  // +0x4C
    u8 m_pad50[0x8];  // +0x50
    u32 m_unk58;  // +0x58
    void* m_unk5C;  // +0x5C
    u8 m_pad60[0x8];  // +0x60
    void* m_unk68;  // +0x68
    void* m_unk6C;  // +0x6C
    void* m_unk70;  // +0x70
    u32 m_unk74;  // +0x74
    u32 m_unk78;  // +0x78
    u32 m_unk7C;  // +0x7C
    void* m_unk80;  // +0x80
    F32x8 m_block84;  // +0x84
    F32x4 m_blockA4;  // +0xA4
    u8 m_padB4[0x8];  // +0xB4
    u32 m_unkBC;  // +0xBC
    u8 m_padC0[0x18];  // +0xC0
    u32 m_unkD8;  // +0xD8
    u8 m_padDC[0x8];  // +0xDC
    void* m_unkE4;  // +0xE4
    u8 m_padE8[0x14];  // +0xE8
    f32 m_unkFC;  // +0xFC
    u8 m_pad100[0x3C];  // +0x100
    void* m_unk13C;  // +0x13C
    u8 m_pad140[0x14];  // +0x140
    void* m_unk154;  // +0x154
    u32 m_unk158;  // +0x158
    u8 m_pad15C[0x4];  // +0x15C
    void* m_unk160;  // +0x160
    u32 m_unk164;  // +0x164
    u32 m_unk168;  // +0x168
    u32 m_unk16C;  // +0x16C
    void* m_unk170;  // +0x170
    u32 m_unk174;  // +0x174
    void* m_unk178;  // +0x178
    u32 m_unk17C;  // +0x17C
};

#endif
