#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_TURN00034F4C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_TURN00034F4C_H
#include <stddef.h>
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_struct_00034F4C.h"

struct Unk_main_Heap;
void *operator new(size_t size, Unk_main_Heap *heap) throw();

struct Unk_DllBattle_struct_00034F4C_0 {
    u8 unk_0[0x1C];
    Unk_main_Heap *m_1c;
};

// the fifth argument arrives on the stack although the fourth float is in s0: not a plain float
union Unk_DllBattle_TurnTime00034F4C {
    f32 m_f;
    u32 m_u;
};

class Unk_DllBattle_TurnBase00034F4C {
public:
    Unk_DllBattle_TurnBase00034F4C(f32 start, f32 delta, f32 time) {
        m_4 = start;
        m_c = start;
        m_8 = start + delta;
        m_14 = time;
        m_10 = 0;
        m_18 = 0;
    }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    f32 m_4;
    f32 m_8;
    f32 m_c;
    s32 m_10;
    f32 m_14;
    u8 m_18;
};

class Unk_DllBattle_Turn000E60E8 : public Unk_DllBattle_TurnBase00034F4C {
public:
    Unk_DllBattle_Turn000E60E8(f32 start, f32 delta, f32 time) : Unk_DllBattle_TurnBase00034F4C(start, delta, time) {}
    virtual void vf0();
    virtual void vf1();
    virtual void vf3();
};

class Unk_DllBattle_Turn000E60C4 : public Unk_DllBattle_TurnBase00034F4C {
public:
    Unk_DllBattle_Turn000E60C4(f32 start, f32 delta, f32 time) : Unk_DllBattle_TurnBase00034F4C(start, delta, time) {}
    virtual void vf0();
    virtual void vf1();
    virtual void vf3();
};

class Unk_DllBattle_Turn000E610C : public Unk_DllBattle_TurnBase00034F4C {
public:
    Unk_DllBattle_Turn000E610C(f32 start, f32 delta, f32 time) : Unk_DllBattle_TurnBase00034F4C(start, delta, time) {}
    virtual void vf0();
    virtual void vf1();
    virtual void vf3();
};

class Unk_DllBattle_Turn000E6130 : public Unk_DllBattle_TurnBase00034F4C {
public:
    Unk_DllBattle_Turn000E6130(f32 start, f32 delta, f32 time) : Unk_DllBattle_TurnBase00034F4C(start, delta, time) {}
    virtual void vf0();
    virtual void vf1();
    virtual void vf3();
};

struct Unk_DllBattle_TurnWork00034F4C {
    Unk_DllBattle_struct_00034F4C_0 *m_0;
    Unk_DllBattle_struct_00034F4C *m_4;
    Vec3 m_8;
    f32 m_14;
    f32 m_18;
    Unk_DllBattle_TurnBase00034F4C *m_1c;
};

struct Unk_DllBattle_TurnTask00034F4C {
    u8 unk_0[0x10];
    Unk_DllBattle_TurnWork00034F4C *m_10;
};
#endif
