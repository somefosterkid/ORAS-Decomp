#ifndef INCLUDE_MAIN_UNK_001110F8_H
#define INCLUDE_MAIN_UNK_001110F8_H
#include <stddef.h>
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"

extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);

extern "C" u8 data_005DD768[];
extern "C" u8 data_005DD788[];
extern "C" u8 data_005DD7C4[];
extern "C" u8 data_005DD7F4[];
extern "C" u8 data_005DD84C[];
extern "C" u8 data_005DD924[];

inline void *operator new(size_t size, Unk_main_vtable_005DE3CC_Poly *heap) throw()
{
    return sub_main_0012BB30(heap, size, heap->vf7(), 1);
}

// gfl::ui::CTR_CrossKey and gfl::ui::CTR_Button (RTTI)
struct Unk_001110F8_KeyImpl {
    const void *m_vtbl;
    u32 *m_4;
    u32 *m_8;
    u8 m_c;
    Unk_001110F8_KeyImpl(const void *vtbl, u32 *a, u32 *b)
    {
        m_vtbl = vtbl;
        m_c = 0;
        m_4 = a;
        m_8 = b;
    }
};

// gfl::ui::CTR_Stick and gfl::ui::CTR_TouchPanel (RTTI)
struct Unk_001110F8_AxisImpl {
    const void *m_vtbl;
    u32 *m_4;
    u32 *m_8;
    Unk_001110F8_AxisImpl(const void *vtbl, u32 *a, u32 *b)
    {
        m_vtbl = vtbl;
        m_4 = a;
        m_8 = b;
    }
};

struct Unk_001110F8_Device {
    const void *m_vtbl;
    u8 unk_4[0x18];
    u8 m_1c;
    u8 unk_1d[0x2b];
};

struct Unk_001110F8_VectorDevice : public Unk_001110F8_Device {
    void *m_48;
};

struct Unk_001110F8_TouchDevice : public Unk_001110F8_Device {
    u32 m_48;
    u32 m_4c;
    u32 m_50;
    union {
        u32 m_word[3];
        struct {
            u8 m_54;
            u8 m_55;
            u16 m_56;
            u16 m_58;
        } m_flags;
    } m_54;
    u8 m_60;
};

struct Unk_001110F8_Manager {
    u32 unk_0;
    u8 m_4[4];
    u32 unk_8;
    Unk_001110F8_Device *m_c[2];
    u32 unk_14;
    Unk_001110F8_Device *m_18;
    u32 unk_1c[5];
    Unk_001110F8_Device *m_30;
    u32 unk_34;
    u32 m_38[16];
    u32 m_78[4];
    u32 m_88[4];
    u32 m_98[1];
};

#endif
