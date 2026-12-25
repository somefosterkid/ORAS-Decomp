#ifndef UNK_MAIN_VTABLE_005DE154_H
#define UNK_MAIN_VTABLE_005DE154_H

#include "types.h"
#include "Unk_Vec12f_0039D3A8.h"
#include "Unk_Rec12_0039D3A8.h"
struct Unk_main_00395220Env;
struct Unk_main_0039D3A8Src;

namespace nw { namespace gfx {
struct ResGraphicsFile;
struct ResGraphicsFileData;
} }

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

// the three location flag words as the constructors set them (FCRAM bank 2)
struct Unk_main_005DE154_Flags : Unk_Vec12f_0039D3A8 {
    Unk_main_005DE154_Flags() {
        m_word0 = 0x02010000;
        m_word1 = 0x02010000;
        m_word2 = 0x02010000;
    }
    Unk_main_005DE154_Flags &operator=(const Unk_Vec12f_0039D3A8 &rec) {
        Unk_Vec12f_0039D3A8::operator=(rec);
        return *this;
    }
};

// the members in front of the vptr stores of the constructors: its own polymorphic base class (name unknown)
struct Unk_main_005DE154_Base {
    virtual ~Unk_main_005DE154_Base() {}
    virtual void vf2();
    Unk_main_005DE154_Base() : m_4(-1), m_8(-1), m_c(-1), m_10(-1), m_14(1), m_18(-1), m_1c(0), m_20(0) {}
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
};

struct Unk_main_vtable_005DE154 : Unk_main_005DE154_Base {
    Unk_main_vtable_005DE154();  // DllField calls it through its import 0x00005CC0
    // 0x0039DF50 and 0x0039E040: load a graphics file and, if draw is set, set it up
    //softfp-evidence: 0x0039DF50 (vldr s16 from the caller stack, vstr s16 to [sp] before bl 0x0039D3A8)
    __softfp Unk_main_vtable_005DE154(Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src,
                                      const Unk_Rec12_0039D3A8 *rec, s32 draw, f32 a5, s32 flags);
    //softfp-evidence: 0x0039E040 (vldr s16 and s17 from the caller stack, vstmia to [sp] before bl 0x0039DAAC)
    __softfp Unk_main_vtable_005DE154(Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src,
                                      const Unk_Rec12_0039D3A8 *rec, f32 a5, s32 draw, s32 flags, f32 a8);
    // 0x0039DE78: both sources may be null, then nothing is loaded
    Unk_main_vtable_005DE154(Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src, const Unk_Rec12_0039D3A8 *rec, s32 draw, s32 flags);
    virtual ~Unk_main_vtable_005DE154();   // slots 0 and 1
    virtual void vf2();

    u32 m_24;   // +0x24 [str]
    u8 m_28;   // +0x28 [strb]
    u8 m_29;   // +0x29 [strb]
    u8 unk_2a[0x2];
    Unk_main_005DE154_Flags m_2c;   // +0x2c..0x37: the three location flags given to 0x0039D3A8
    nw::gfx::ResGraphicsFileData* m_38;   // +0x38 [ldr,str]: the file's data
    u8 m_3c;   // +0x3c [ldrb,strb]
};

#endif
