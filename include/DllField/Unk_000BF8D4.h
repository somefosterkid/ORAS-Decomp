#ifndef DLLFIELD_UNK_000BF8D4_H
#define DLLFIELD_UNK_000BF8D4_H

#include "DllField/Unk_000C3168.h"

// g6t1181: a sibling of Unk_000C3168 built by DllField:0x000BF8D4 (names unknown).
struct Unk_000BF8D4_Ctx {
    u8 m_0[0x40];
    s32 m_40;
};

// The 0x38-byte block handed to DllField:0x00003C78; cleared as words first.
struct Unk_DllField_vtable_0010ABB0_Poly;
struct Unk_main_sub_00120D7C;

union Unk_000BF8D4_Mem {
    u32 m_words[14];
    struct {
        u32 m_0;
        u32 m_4;
        Unk_DllField_vtable_0010ABB0_Poly *m_8;
        Unk_main_sub_00120D7C *m_c;
    } objs;  // the record DllField:0x000704D8 fills
    struct {
        f32 m_0;
        s32 m_4;
        f32 m_8;
        f32 m_c;
        u8 m_10;
        u32 m_14;
        Vec4 m_18;
        s32 m_28;
        u8 m_2c;
        u8 m_2d;
        u8 m_2e;
        s32 m_30;
        u8 m_34;
    } f;

    void Clear() {
        for (int i = 0; i < 14; i++) {
            m_words[i] = 0;
        }
    }
};

struct Unk_000BF8D4 : Unk_FieldBase_00070CA8 {
    Unk_000BF8D4_Ctx *m_18;
    Unk_000C3168_Src *m_1c;
    Unk_000C3168_Obj *m_20;
    s32 m_24;
    Unk_000BF8D4_Mem *m_28;
    s32 m_2c;
    u8 m_30[8];
    u8 m_38;
    u32 m_3c;
    Vec4 m_40;
    s32 m_50;
    f32 m_54;
};

class Unk_FieldUnitSet_00441A7C;
extern "C" Unk_FieldUnitSet_00441A7C *sub_DllField_00000660(void);
extern "C" s32 sub_DllField_00000808(void *link);
extern "C" s32 sub_DllField_00003C70(s32 handle);
extern "C" s32 sub_DllField_00003CA8(s32 handle);
extern "C" Unk_000C3168_Obj *sub_DllField_00003C78(Unk_000C3168_Src *src, Unk_000BF8D4_Mem *mem);

#endif
