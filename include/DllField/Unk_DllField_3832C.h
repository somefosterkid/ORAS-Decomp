#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_3832C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_3832C_H
#include <stddef.h>
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"

struct Unk_DllField_3832C_HeapRef {
    u32 unk_0;
    Unk_main_Heap *m_4;
};

struct Unk_DllField_3832C_Arg {
    Unk_DllField_3832C_HeapRef *m_0;
    Unk_DllField_3832C_HeapRef *m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
};

struct Unk_DllField_3832C_Part {
    u8 unk_0[0x2C];
    Vec3 m_2C;
    u8 unk_38[0xC];
    s32 m_44;
    u8 m_48;
    u8 unk_49[3];
    s32 m_4C;
    u8 m_50;
    u8 m_51;
    u8 unk_52[0x26];
    s32 m_78;

    __forceinline Unk_DllField_3832C_Part() {
        m_2C = Vec3Init(0.0f, 0.0f, 0.0f);
        m_44 = 0x10;
        m_48 = 1;
        m_4C = -1;
        m_50 = 1;
        m_51 = 1;
    }
};

struct Unk_DllField_3832C_Elem {
    u8 unk_0[0xF4];
    Unk_DllField_3832C_Elem();
};

struct Unk_DllField_3832C {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    u8 unk_10[8];
    Unk_main_Heap *m_18;
    Unk_main_Heap *m_1C;
    void *m_20;
    void *m_24;
    u8 unk_28[0xC];
    s32 m_34;
    Unk_DllField_3832C_Part m_38;
    Unk_DllField_3832C_Part m_B4;
    u8 m_130;
    u8 unk_131[3];
    s32 m_134;
    s32 m_138;
    Unk_DllField_3832C_Elem m_13C[6];
    u8 unk_6F4[0x10];
    s32 m_704;

    static void *operator new(size_t size, void *p) { return p; }
    Unk_DllField_3832C(Unk_DllField_3832C_Arg *arg, s32 a, s32 b);
};
#endif
