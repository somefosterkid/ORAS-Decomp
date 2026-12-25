#ifndef DLLPSSCONFIG_UNK_DLLPSSCONFIG_VTABLE_00002400_H
#define DLLPSSCONFIG_UNK_DLLPSSCONFIG_VTABLE_00002400_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
struct Unk_main_Heap;

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPssConfig_000003E8(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllPssConfig_vtable_00002400 {
    // import-constructor DllPssConfig:0x000003C8
    Unk_DllPssConfig_vtable_00002400();
    virtual ~Unk_DllPssConfig_vtable_00002400() {
        if (m_allocation) {
            f_DllPssConfig_000003E8(m_allocation);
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

struct Unk_PssConfig_Source {
    u8 unk_0[0xC];
    u8 m_c;
    u8 m_d;
};

struct Unk_DllPssConfig_Iface4 {
    virtual ~Unk_DllPssConfig_Iface4() {}
    virtual void i1();
    virtual void i2();
    virtual void i3();
    virtual void i4();
    virtual void i5();
    virtual void i6();
};

struct Unk_DllPssConfig_Iface0 {
    virtual ~Unk_DllPssConfig_Iface0() {}
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
};

// the stream the config object polls (names guessed; slots 1, 3 and 5 are called)
struct Unk_PssConfig_Stream {
    virtual ~Unk_PssConfig_Stream();
    virtual void vf2();
    virtual bool vf3(u32 a);
    virtual void vf4();
    virtual void vf5(u32 a);
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};

// the object at m_8 of the config object (only slot 8 is called)
struct Unk_PssConfig_Object8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};

// the 0x78-byte object the config object builds (vtable 0x230C, second vtable at 4)
struct Unk_DllPssConfig_vtable_0000230C : Unk_DllPssConfig_Iface0, Unk_DllPssConfig_Iface4 {
    Unk_PssConfig_Object8 *m_8;
    Unk_main_vtable_005DD490 m_c;
    Unk_PssConfig_Source* m_24;
    u8 m_28;
    u8 m_29;
    u8 unk_2A[2];
    u32 m_2c;
    Unk_PssConfig_Stream* m_30;
    u8 unk_34[0x3C];
    u32 m_70;
    u8 unk_74[4];
    Unk_DllPssConfig_vtable_0000230C(Unk_PssConfig_Source* src);
    virtual ~Unk_DllPssConfig_vtable_0000230C();
    void f_DllPssConfig_00000F40();
    bool Update();
};

// the derived class (vtable 0x23D4): its destructor does nothing of its own
struct Unk_DllPssConfig_vtable_000023D4 : Unk_DllPssConfig_vtable_00002400 {
    virtual ~Unk_DllPssConfig_vtable_000023D4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    Unk_main_Heap *m_20;
    Unk_DllPssConfig_vtable_0000230C* m_24;
    Unk_PssConfig_Source* m_28;
    Unk_DllPssConfig_vtable_000023D4(Unk_PssConfig_Source* src);
};

#endif
