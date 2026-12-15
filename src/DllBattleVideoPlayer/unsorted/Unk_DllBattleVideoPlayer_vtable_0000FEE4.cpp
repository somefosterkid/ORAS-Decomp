#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBattleVideoPlayer_00000AA8(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllBattleVideoPlayer_vtable_0000FF90 {
    Unk_DllBattleVideoPlayer_vtable_0000FF90();
    virtual ~Unk_DllBattleVideoPlayer_vtable_0000FF90() {
        if (m_allocation) {
            f_DllBattleVideoPlayer_00000AA8(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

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

struct Unk_DllBattleVideoPlayer_vtable_0000FEE4 : Unk_DllBattleVideoPlayer_vtable_0000FF90 {
    void* m_20;
    Unk_DllBattleVideoPlayer_Child* m_24;
    u32 m_28;
    virtual ~Unk_DllBattleVideoPlayer_vtable_0000FEE4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(Unk_DllBattleVideoPlayer_Arg* a);
    virtual void vf8();
};

//! DllBattleVideoPlayer:0x0000D958 Unk_DllBattleVideoPlayer_vtable_0000FEE4D0Ev
//! DllBattleVideoPlayer:0x0000D990 Unk_DllBattleVideoPlayer_vtable_0000FEE4D2Ev
Unk_DllBattleVideoPlayer_vtable_0000FEE4::~Unk_DllBattleVideoPlayer_vtable_0000FEE4() {}

//! DllBattleVideoPlayer:0x0000D75C Unk_DllBattleVideoPlayer_vtable_0000FEE43vf7
u32 Unk_DllBattleVideoPlayer_vtable_0000FEE4::vf7(Unk_DllBattleVideoPlayer_Arg* a) {
    u32 r = f_DllBattleVideoPlayer_00000208(a->m_14->m_24);
    if (r) {
        f_DllBattleVideoPlayer_00000A40(1);
    }
    if (m_24) {
        m_24->vf15();
        m_24 = 0;
    }
    f_DllBattleVideoPlayer_00000348(m_20);
    return 1;
}
