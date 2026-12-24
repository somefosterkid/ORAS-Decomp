#ifndef MAIN_UNK_MAIN_0030DBB8_H
#define MAIN_UNK_MAIN_0030DBB8_H
#include "types.h"

// Resource set up by 0x0030DBB8: a flag word, a fragment operation block and self-relative pointers (names are ours).
struct Unk_main_0030DBB8_RelPtr {
    s32 m_Offset;
    void *Get() { return m_Offset != 0 ? (void *)(m_Offset + (u8 *)this) : 0; }
};

struct Unk_main_0030DBB8_FragOp {
    u32 m_Flags;            // +0x00: low byte is the mode, bit 31 set when the result does not read the destination
    u32 m_04[6];
    u32 m_BlendLow : 16;    // +0x1c
    u32 m_SrcColor : 4;
    u32 m_DstColor : 4;
    u32 m_SrcAlpha : 4;
    u32 m_DstAlpha : 4;
    u32 m_LogicOp : 4;      // +0x20
    u32 m_LogicRest : 28;
};

struct Unk_main_0030DBB8_Data {
    u8 m_Pad000[0x18];
    u32 m_Flags;                            // +0x18
    u8 m_Pad01C[0x12c - 0x1c];
    Unk_main_0030DBB8_FragOp m_FragOp;      // +0x12c
    u8 m_Pad150[0x284 - 0x150];
    Unk_main_0030DBB8_RelPtr m_284;         // +0x284
    Unk_main_0030DBB8_RelPtr m_288;         // +0x288
    void SetFlags(u32 bits) { m_Flags |= bits; }
};

struct Unk_main_0030DBB8_Res {
    Unk_main_0030DBB8_Data *m_Data;
};

struct Unk_main_0030DBB8_Handle {
    void *m_Data;
};

struct Unk_main_0030DBB8_Result {
    u32 m_Code;
    Unk_main_0030DBB8_Result() : m_Code(0) {}
    Unk_main_0030DBB8_Result &operator|=(u32 code) { m_Code |= code; return *this; }
    bool IsFailure() const { return (s32)(m_Code & 0x80000000) < 0; }
};
#endif
