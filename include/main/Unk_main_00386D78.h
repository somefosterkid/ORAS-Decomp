#ifndef INCLUDE_MAIN_UNK_MAIN_00386D78_H
#define INCLUDE_MAIN_UNK_MAIN_00386D78_H

#include "types.h"
#include "Vec3.h"

struct Unk_Colour_00386D78 {
    f32 x, y, z, w;
    Unk_Colour_00386D78() {}
    Unk_Colour_00386D78(const Vec3 &v, f32 nw) : x(v.x), y(v.y), z(v.z), w(nw) {}
};

extern "C" s32 sub_main_00152510(Unk_Colour_00386D78 *colour);
extern "C" void sub_main_00371AB4(Unk_Colour_00386D78 *out, const u32 *packed);

struct Unk_TargetB8_00386D78 {
    u8 pad_0[0xB8];
    Unk_Colour_00386D78 m_B8;
    s32 m_C8;
    void SetColourPacked(const Unk_Colour_00386D78 &c) {
        Unk_Colour_00386D78 *packed = &m_B8;
        m_B8 = c;
        m_C8 = sub_main_00152510(packed);
    }
};

struct Unk_TargetBC_00386D78 {
    u8 pad_0[0xBC];
    Unk_Colour_00386D78 m_BC;
    u8 pad_CC[0xFC - 0xCC];
    s32 m_FC;
    void SetColour(const Unk_Colour_00386D78 &c) { m_BC = c; }
    void SetColourPacked(const Unk_Colour_00386D78 &c) {
        Unk_Colour_00386D78 *packed = &m_BC;
        m_BC = c;
        m_FC = sub_main_00152510(packed);
    }
};

class Unk_Owner_00386D78 {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual Unk_TargetB8_00386D78 *GetB8();
    virtual Unk_TargetBC_00386D78 *GetBC();
    virtual void SetColour(Vec3 v);
    virtual Unk_TargetBC_00386D78 *GetBase();

    u8 pad_4[0x7C];
    u8 m_80;
};

// Targets and owners of the sibling colour dispatchers (0x00386E3C, 0x00386F90, 0x003870E0): same shape as the
// classes above, with the colour at another offset. A slot whose result has no setter returns void *.
struct Unk_TargetCC_00386E3C {
    u8 pad_0[0xCC];
    Unk_Colour_00386D78 m_CC;
    u8 pad_DC[0x100 - 0xDC];
    s32 m_100;
    void SetColour(const Unk_Colour_00386D78 &c) { m_CC = c; }
    void SetColourPacked(const Unk_Colour_00386D78 &c) {
        Unk_Colour_00386D78 *packed = &m_CC;
        m_CC = c;
        m_100 = sub_main_00152510(packed);
    }
};

struct Unk_TargetDC_00386F90 {
    u8 pad_0[0xDC];
    Unk_Colour_00386D78 m_DC;
    u8 pad_EC[0x104 - 0xEC];
    s32 m_104;
    void SetColourPacked(const Unk_Colour_00386D78 &c) {
        Unk_Colour_00386D78 *packed = &m_DC;
        m_DC = c;
        m_104 = sub_main_00152510(packed);
    }
};

struct Unk_TargetEC_003870E0 {
    u8 pad_0[0xEC];
    Unk_Colour_00386D78 m_EC;
    u8 pad_FC[0x108 - 0xFC];
    s32 m_108;
    void SetColourPacked(const Unk_Colour_00386D78 &c) {
        Unk_Colour_00386D78 *packed = &m_EC;
        m_EC = c;
        m_108 = sub_main_00152510(packed);
    }
};

class Unk_Owner_00386CA8 {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual Unk_TargetB8_00386D78 *vf32();
    virtual Unk_TargetBC_00386D78 *vf33();
    virtual void *vf34();
    virtual Unk_TargetBC_00386D78 *vf35();

    u8 pad_4[0x7C];
    u8 m_80;
};

class Unk_Owner_00386E3C {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void *vf32();
    virtual Unk_TargetCC_00386E3C *vf33();
    virtual void *vf34();
    virtual Unk_TargetCC_00386E3C *vf35();

    u8 pad_4[0x7C];
    u8 m_80;
};

class Unk_Owner_00386F90 {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void *vf32();
    virtual Unk_TargetDC_00386F90 *vf33();
    virtual void *vf34();
    virtual void *vf35();

    u8 pad_4[0x7C];
    u8 m_80;
};

class Unk_Owner_003870E0 {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void *vf32();
    virtual Unk_TargetEC_003870E0 *vf33();
    virtual void *vf34();
    virtual void *vf35();

    u8 pad_4[0x7C];
    u8 m_80;
};

#endif
