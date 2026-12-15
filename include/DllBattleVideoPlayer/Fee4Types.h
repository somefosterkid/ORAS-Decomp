#ifndef DLLBATTLEVIDEOPLAYER_FEE4TYPES_H
#define DLLBATTLEVIDEOPLAYER_FEE4TYPES_H

#include "types.h"

struct Unk_DllBattleVideoPlayer_Arg14 {
    u8 unk_0[0x24];
    void* m_24;
};
struct Unk_DllBattleVideoPlayer_Arg {
    u8 unk_0[0x14];
    Unk_DllBattleVideoPlayer_Arg14* m_14;
};
struct Unk_DllBattleVideoPlayer_Child {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(Unk_DllBattleVideoPlayer_Arg* a);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
};
u32 f_DllBattleVideoPlayer_00000208(void* p);
void f_DllBattleVideoPlayer_00000A40(u32 v);
void f_DllBattleVideoPlayer_00000348(void* p);

#endif
