#ifndef INCLUDE_DLLWAZAOMOIDASHI_UNK_WAZASCREEN00005728_H
#define INCLUDE_DLLWAZAOMOIDASHI_UNK_WAZASCREEN00005728_H

#include "types.h"

extern "C" s32 sub_DllWazaOmoidashi_00000360(u32 a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllWazaOmoidashi_00000368(u32 a);
extern "C" s32 sub_DllWazaOmoidashi_00000370(u32 a, s32 b);
extern "C" s32 sub_DllWazaOmoidashi_00000378(u32 a, s32 b);
extern "C" s32 sub_DllWazaOmoidashi_00000380(void);

// a screen whose event slot is a secondary base at +0x7C; only what
// DllWazaOmoidashi:0x00005728 touches is known, all names are guesses
class Unk_WazaPrimary00005728 {
public:
    virtual void vf0();
    u8 unk_4[0x78];
};

class Unk_WazaListener00005728 {
public:
    virtual s32 vfEvent(s32 event);
};

class Unk_WazaChild00005728 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

class Unk_WazaScreen00005728 : public Unk_WazaPrimary00005728, public Unk_WazaListener00005728 {
public:
    virtual s32 vfEvent(s32 event);
    u8 unk_80[0xC];
    Unk_WazaChild00005728 *m_8c;
};

#endif
