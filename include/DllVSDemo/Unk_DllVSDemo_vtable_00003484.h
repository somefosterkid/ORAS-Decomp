#ifndef DLLVSDEMO_UNK_DLLVSDEMO_VTABLE_00003484_H
#define DLLVSDEMO_UNK_DLLVSDEMO_VTABLE_00003484_H

#include "types.h"
#include "DllVSDemo/SubView.h"
#include "Unk_main_vtable_005DD490.h"
extern "C" void *sub_DllVSDemo_000001A0(u32 size, Unk_main_Heap *heap);  // the heap alloc

// The offsets are the game's; the names are guesses.
// RTTI: app::vs_demo::BattleBeforeView : app::vs_demo::SubView; 0x8c bytes (allocated in DllVSDemo:00001950)
class Unk_DllVSDemo_vtable_00003484 : public Unk_DllVSDemo_SubView {
public:
    struct Config;
    Unk_DllVSDemo_vtable_00003484(Unk_DllVSDemo_vtable_000033E0_Obj4 *app, Unk_DllVSDemo_VSDemoUIListener *listener,
                                  Unk_main_vtable_005DD490 *heaps, void *gameData, Config *config);
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllVSDemo_000001A0(size, heap); }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual ~Unk_DllVSDemo_vtable_00003484();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

    struct Config {
        u8 m_00;
        u8 m_01;
        u8 unk_02[2];
        u32 m_04;
        u8 unk_8[0x4];
        u8 m_c;  // fieldinfer: +0xc, 2 fn (asm)
        u8 unk_D[0xb];
        u32 m_18[4];
    };
    struct Row {
        u32 m_00;
        u16 m_04[6];
    };

    void *m_10;  // +0x10: MainSystem::m_34
    Unk_main_vtable_005DD490 *m_14;  // +0x14: MainSystem::m_C
    u8 m_18;
    u8 unk_19[3];
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    Config *m_28;
    struct Unk_DllVSDemo_Obj1D4 *m_2c;
    struct Unk_DllVSDemo_Obj1D4 *m_30;
    struct Unk_DllVSDemo_Obj1D4 *m_34;
    struct Unk_SM_ViewSys *m_38;
    struct Unk_sub_0041DCCC_Arg1 *m_3c[4];
    u8 unk_4c[0x40];
};


inline Unk_DllVSDemo_vtable_00003484::Unk_DllVSDemo_vtable_00003484(Unk_DllVSDemo_vtable_000033E0_Obj4 *app,
    Unk_DllVSDemo_VSDemoUIListener *listener, Unk_main_vtable_005DD490 *heaps, void *gameData, Config *config)
    : Unk_DllVSDemo_SubView(app, listener), m_28(config)
{
    m_18 = 0;
    m_38 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_10 = gameData;
    m_14 = heaps;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_3c[0] = 0;
    m_3c[1] = 0;
    m_3c[2] = 0;
    m_3c[3] = 0;
}

#endif
