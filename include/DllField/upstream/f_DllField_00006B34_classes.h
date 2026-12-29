#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00006B34_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00006B34_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00006B34.cpp; names are guesses
#include "DllField/upstream/f_DllField_00006B34.h"

#include "DllField/upstream/f_DllField_0000987C.h"
class Unk_Object;
extern "C" {
}
class t_DllField_00000280 {
public:
    t_DllField_00000280(Unk_Heap* heap);
    u32 unk_0[3];
};

class t_DllField_00000290 {
public:
    t_DllField_00000290(u32 length, Unk_Heap* heap);
    u32 unk_0[4];
};

struct Unk_HeapSet { void* unk_0; Unk_Heap* m_heap; void* unk_8[3]; u32 unk_14; };

struct Unk_FieldScreen { u8 pad_0[0x18]; void* m_layout; u8 pad_1C[0xACC]; void* m_touch; };

struct Unk_Field_f_DllField_00006B34 { u8 pad_0[0x100]; Unk_FieldScreen* m_screen; };

struct Unk_Game_f_DllField_00006B34 { u8 pad_0[0x48]; Unk_Field_f_DllField_00006B34* m_field; };

class t_DllField_000002B0 {
public:
    t_DllField_000002B0(void* heaps, void* layout, void* touch);
    u32 unk_0[0x40];
};

namespace app {
namespace secret_base {
class SubWindowSecretBaseProc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    u8 pad_4[0x18];
    Unk_Field_f_DllField_00006B34* m_field;
    u32 unk_20;
    Unk_HeapSet m_heaps;
    Unk_Heap* m_heap;
    Unk_Heap* m_device;
    t_DllField_00000280* m_heapAllocator;
    t_DllField_00000280* m_deviceAllocator;
    Unk_DllField_Pair_f_DllField_00006B34 m_owner;
    u32 unk_54[2];
    t_DllField_00000290* m_text;
    View_Lower* m_lower;
    t_DllField_000002B0* m_upper;
    s32 unk_68;
    u8 unk_6C;
    u8 unk_6D;
    u8 unk_6E;
    u32 unk_70;
    u8 unk_74;
};

}
}

#endif
