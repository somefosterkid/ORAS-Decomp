#ifndef DLLBATTLE_UNK_SUB_DLLBATTLE_0005B1A0_H
#define DLLBATTLE_UNK_SUB_DLLBATTLE_0005B1A0_H
#include <stddef.h>
#include "types.h"

extern "C" u8 *sub_DllBattle_000001E8(u32 size, void *heap);

inline void *operator new(size_t size, void *heap, int) throw() {
    return sub_DllBattle_000001E8(size, heap);
}

class Unk_DllBattle_0005B1A0_Poke;
class Unk_main_vtable_005E1930;

// 0x40 bytes: the path of a texture file, 32 characters of 16 bits (0x00499B28 writes it with a string copy; copies call memcpy)
struct Unk_DllBattle_0005B1A0_Msg {
    u16 m_0[32];
};

struct Unk_DllBattle_0005B1A0_Pair {
    Unk_main_vtable_005E1930 *m_0;
    Unk_main_vtable_005E1930 *m_4;
};

struct Unk_DllBattle_0005B1A0_Param {
    s8 m_0;
    s8 m_1;
    s8 m_2;
    u8 m_3;
    s16 m_4;
    s16 m_6;
    Unk_DllBattle_0005B1A0_Msg *m_8;
    Unk_DllBattle_0005B1A0_Param() : m_0(-1), m_1(-1), m_2(-1), m_3(0), m_4(-1), m_6(-1), m_8(0) {}
};

struct Unk_DllBattle_0005B1A0_Entry {
    s32 m_0 : 16;  // the kind; the game loads the whole word and extends the low half
    u32 m_2 : 8;
    u32 m_3 : 8;
    Unk_DllBattle_0005B1A0_Param *m_4;
    s32 m_8;
    Unk_DllBattle_0005B1A0_Entry() : m_0(0), m_2(0), m_3(0), m_4(0), m_8(0) {}
    void SetParam(Unk_DllBattle_0005B1A0_Param *param) {
        m_2 = 1;
        m_3 = 0;
        m_4 = param;
    }
    void SetNoParam() {
        m_2 = 0;
        m_3 = 0;
    }
};

class Unk_DllBattle_0005B1A0_Client {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4c();
    virtual void vf50(); virtual void vf54(); virtual void vf58();
    virtual Unk_DllBattle_0005B1A0_Poke *vf5c(s32 pos);
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6c();
    virtual s32 vf70();
    virtual void vf74(); virtual void vf78(); virtual void vf7c();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8c();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9c();
    virtual s32 vfa0(s32 pos);
    virtual s64 vfa4(s32 pos);
    virtual void vfa8(); virtual void vfac();
    virtual void vfb0(); virtual void vfb4(); virtual void vfb8(); virtual void vfbc();
    virtual void vfc0(); virtual void vfc4(); virtual void vfc8();
    virtual u8 vfcc(s32 a);
    virtual void vfd0(); virtual void vfd4(); virtual void vfd8(); virtual void vfdc();
    virtual void vfe0(); virtual void vfe4(); virtual void vfe8(); virtual void vfec();
    virtual void vff0(); virtual void vff4(); virtual void vff8(); virtual void vffc();
    virtual s32 vf100(s32 pos);
    virtual void vf104(); virtual void vf108(); virtual void vf10c();
    virtual s32 vf110(s32 pos);
    virtual s32 vf114(s32 pos);
    virtual s32 vf118(s32 pos);
    virtual void vf11c();
    virtual void vf120(); virtual void vf124(); virtual void vf128(); virtual void vf12c();
    virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13c();
    virtual void vf140();
    virtual s32 vf144();
    virtual void vf148(); virtual void vf14c();
    virtual void vf150(); virtual void vf154(); virtual void vf158(); virtual void vf15c();
    virtual void vf160(); virtual void vf164();
    virtual s32 vf168();
    virtual s32 vf16c();

    u8 unk_4[0x18];
    void *m_1c;
    u8 unk_20[0x48];
    Unk_DllBattle_0005B1A0_Pair m_68;  // both pointers go to 0x00453970 with the loader and the record
    u8 unk_70[0x20];
    void *m_90;
};

struct Unk_DllBattle_0005B1A0_Self {
    u8 unk_0[0xB0];
    Unk_DllBattle_0005B1A0_Client *m_b0;
    s32 m_b4;
    u8 unk_b8[0x8];
    Unk_DllBattle_0005B1A0_Param *m_c0;
    Unk_DllBattle_0005B1A0_Msg m_c4;
    s32 m_104;
    s32 m_108;
    u8 unk_10c[0x31];
    u8 m_13d;
    u8 m_13e;
    u8 m_13f;
    s32 m_140;
};

#endif
