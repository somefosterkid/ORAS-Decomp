#ifndef INCLUDE_MAIN_UNK_MAIN_00386D78_H
#define INCLUDE_MAIN_UNK_MAIN_00386D78_H

#include "types.h"
#include "Vec3.h"

struct Unk_Colour_00386D78 {
    f32 x, y, z, w;
    Unk_Colour_00386D78() {}
    Unk_Colour_00386D78(const Vec3 &v, f32 nw) : x(v.x), y(v.y), z(v.z), w(nw) {}
};

struct Unk_TargetB8_00386D78 {
    u8 pad_0[0xB8];
    Unk_Colour_00386D78 m_B8;
    s32 m_C8;
};

struct Unk_TargetBC_00386D78 {
    u8 pad_0[0xBC];
    Unk_Colour_00386D78 m_BC;
    u8 pad_CC[0xFC - 0xCC];
    s32 m_FC;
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

#endif
