#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E04C8_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E04C8_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E04C8.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_Row4C;
struct Unk_DllField_Row69;
class Unk_DllField_VtJ8;

struct Unk_DllField_Row4C {
    u8 pad_0[0x4C];
    u32 unk_4C;
};

struct Unk_DllField_Row69 {
    u8 pad_0[0x3C];
    u16 unk_3C;
    u16 unk_3E;
    u8 pad_40[0x28];
    u8 unk_68;
    u8 unk_69;
};

class Unk_DllField_VtJ8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class Unk_DllField_MinoModel {
public:
    virtual void vf000(); virtual void vf004(); virtual void vf008(); virtual void vf00C();
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(u32 shown); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050(); virtual void vf054(); virtual void vf058(); virtual void vf05C();
    virtual void vf060(); virtual void vf064(); virtual void vf068(); virtual void vf06C();
    virtual void vf070(); virtual void vf074(); virtual void vf078(); virtual void vf07C();
    virtual void vf080(); virtual void vf084(); virtual void vf088(); virtual void vf08C();
    virtual void vf090(); virtual void vf094(); virtual void vf098(); virtual void vf09C();
    virtual void vf0A0(); virtual void vf0A4(); virtual void vf0A8(); virtual void vf0AC();
    virtual void vf0B0(); virtual void vf0B4(); virtual void vf0B8(); virtual void vf0BC();
    virtual void vf0C0(); virtual void vf0C4(); virtual void vf0C8(); virtual void vf0CC(u32 kind, f32 frame);
    virtual void vf0D0(); virtual void vf0D4(u32 kind, f32 speed); virtual void vf0D8(); virtual void vf0DC();
    virtual void vf0E0(); virtual void vf0E4(); virtual void vf0E8(); virtual void vf0EC();
    virtual void vf0F0(); virtual bool vf0F4(u32 a1); virtual void vf0F8(); virtual void vf0FC();
    virtual void vf100(u32 on, u32 kind); virtual void vf104();
    virtual void vf108(void* heap, void* motion, u32 a3, u32 kind, s32 a5, u32 a6);
};

struct Unk_DllField_MinoWork {
    void* m_motions[3];
    Unk_DllField_MinoModel* m_model;
    Unk_DllField_MinoModel* m_other;
    u16 m_step;
};

struct Unk_DllField_MinoGame {
    u8 pad_0[0xC];
    void* unk_C;
};

class Unk_DllField_Mino {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24();
    virtual bool vf28(void* work, Unk_DllField_MinoGame* game, void* a3);
};

#endif
