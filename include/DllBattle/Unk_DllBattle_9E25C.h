#ifndef DLLBATTLE_UNK_DLLBATTLE_9E25C_H
#define DLLBATTLE_UNK_DLLBATTLE_9E25C_H
#include "types.h"
#include "HeapNew.h"
#include "DllBattle/BattleAppCtor.h"

//softfp-evidence: DllBattle 0x0009E028 stores the float at [sp, #0x10] before bl 00057FA8
extern "C" __softfp void *sub_DllBattle_00057FA8(void *self, void *sys, int a2, int a3, int a4, Unk_DllBattle_PanePos pos, int a7, f32 a8);

// empty first base: runs the out-of-line base constructor before the vtable pointer is stored
class Unk_DllBattle_9E25C_Init {
public:
    __forceinline Unk_DllBattle_9E25C_Init(void *sys, int a, int b, f32 f) {
        Unk_DllBattle_PanePos pos;
        pos.m_x = 0x30;
        pos.m_y = 0x72000;
        sub_DllBattle_00057FA8(this, sys, 0x2F, 0x2500, a, pos, b, f);
    }
};

class Unk_DllBattle_9E25C_Select : public Unk_DllBattle_9E25C_Init {
public:
    __forceinline Unk_DllBattle_9E25C_Select(void *sys, int a, int b, f32 f);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    u8 m_4[8];
    Unk_main_Heap *m_c;
    u8 m_10[0xC4];
    u8 m_d4[0xF];
    u8 m_e3;
    u8 m_e4;
    u8 m_e5;
    u8 m_e6;
};

class Unk_DllBattle_9E25C_Value {
public:
    __forceinline Unk_DllBattle_9E25C_Value(f32 v) : m_value(v) {}
    virtual void vfA0();
    virtual void vfA1();

    f32 m_value;
};

class Unk_DllBattle_9E25C_Listener {
public:
    virtual void vfB0();
};

// the two objects built here; only their sizes are known
struct Unk_DllBattle_9E25C_Obj30 {
    u8 m_0[0x30];
};

struct Unk_DllBattle_9E25C_Obj38 {
    u8 m_0[0x38];
};

// one 0x44-byte group of the table at 000D9730
struct Unk_DllBattle_9E25C_Group {
    u32 m_0;
    u8 m_entries[0x40];
};

// one row of the pane table at 000D93C8
struct Unk_DllBattle_9E25C_Pane {
    u8 m_pane;
    u8 m_id;
    s32 m_4;
    Unk_DllBattle_PanePos m_pos;
};

class Unk_DllBattle_9E25C : public Unk_DllBattle_9E25C_Select,
                            public Unk_DllBattle_9E25C_Value,
                            public Unk_DllBattle_9E25C_Listener {
public:
    //softfp-evidence: DllBattle 0x0009E004 reads the float from the stack (vldr s16, [sp, #0x38]), not from s0
    __softfp Unk_DllBattle_9E25C(void *sys, int a, int b, f32 f, int g);
    virtual void vf9();

    void *m_f4;
    u32 m_f8;
    void *m_fc;
    void *m_100;
    u8 m_104;
    u8 m_105;
    u8 m_106;
};

#endif
