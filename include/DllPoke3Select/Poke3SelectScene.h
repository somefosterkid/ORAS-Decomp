#ifndef DLLPOKE3SELECT_POKE3SELECTSCENE_H
#define DLLPOKE3SELECT_POKE3SELECTSCENE_H

#include "types.h"
#include "Vec3.h"
#include "DllPoke3Select/Poke3SelectTables.h"

// The motion settings a model is created with: read by slot 65. The first word is the number of motion layers (guess).
struct Poke3SelectMotionSetup {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    Poke3SelectMotionSetup() : m_0(0), m_4(1), m_8(4), m_c(0) {}
};

// A motion resource (view members +0x98 and +0xa0): only the slot that creates it is known.
class Poke3SelectMotion {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u32 a, u32 b, void *res, s32 index);  // 0x0C: create
};

// A drawn model (the same slots as Unk_main_vtable_005E1318): only the called slots are typed.
class Poke3SelectModel {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(s32 layer, f32 frame);  // 0xCC
    virtual void vf52();
    virtual void vf53(s32 layer, f32 speed);  // 0xD4
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(s32 motion, s32 layer);  // 0x100
    virtual void vf65(u32 a, u32 b, void *res, s32 index, Poke3SelectMotionSetup *setup);  // 0x104: create
    virtual void vf66(u32 b, Poke3SelectMotion *motion, s32 a, s32 c, s32 d, s32 count);  // 0x108: attach the motions
};

// What both views are given (upper view +0x78, lower view +0x7c); names are guesses.
struct Poke3SelectTextures {
    u8 unk_0[0x18];
    s32 m_18;
};
// the 3D scene the models are added to (its class is not known; only its use here)
class Poke3SelectSceneObj;
struct Poke3SelectSceneOwner {
    u8 unk_0[0x38];
    Poke3SelectSceneObj *m_38;  // the 3D scene the models are added to
};
struct Poke3SelectViewInfo {
    u8 unk_0[4];
    u32 m_4;   // +4: goes to UIView::m_58 and to the message window
    void *m_8;  // +8: the archive of the model files
    u32 m_c;   // +0xc: the archive of the layouts

    Poke3SelectTextures *m_10;
    Poke3SelectSceneOwner *m_14;
};

// The background layer of the scene (main view +0x84): loaded in two steps.
struct Poke3SelectFxSet;
struct Poke3SelectFxOwner;
struct Poke3SelectBackground {
    virtual void vf0(u32 index);
    Poke3SelectFxSet *m_4;
    u8 unk_8[0xc];
    Poke3SelectFxOwner *m_14;
    s32 m_step;  // +0x18
};

// The five resources the lower view loads.
struct Poke3SelectButtonTable {
    Poke3SelectButton m_button[5];
};

#endif
