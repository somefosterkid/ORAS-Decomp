// per-function layout of the object code.bin 0x00488108 tears down (g6w423): fields at the offsets the code touches
#ifndef INCLUDE_UNK_SUB_MAIN_00488108_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_00488108_ARG0_H

#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DDFBC.h"
#include "Unk_main_SceneApply_00391A0C.h"
#include "HeapNew.h"
#include "main/Unk_main_0048D65C.h"
#include "proto/sub_00126174.h"

// third argument of 0x00391028; nothing about it is known
struct Unk_main_Arg_00391028;

// member at +0x7c of an entry: destroyed by code.bin 0x00395FB8
class Unk_sub_main_00488108_EntryPart {
public:
    ~Unk_sub_main_00488108_EntryPart();
    u8 m_0;
};

// one entry of the array at +0x18 (0x11c bytes); built by code.bin 0x00482D14, destroyed by 0x00482E08
class Unk_Entry_sub_main_00482D14 {
public:
    Unk_Entry_sub_main_00482D14();
    static void *operator new[](size_t size, Unk_main_Heap *heap) throw() { return sub_00123574(size, heap); }
    ~Unk_Entry_sub_main_00482D14();
    void Release() {
        if (m_0 != 0) {
            Unk_main_SceneApplyValue *obj = m_10;
            m_0 = 0;
            delete obj;
            m_C = -1;
            m_10 = 0;
        }
    }

    u8 m_0;   // in use
    u8 pad_1[0xB];
    s32 m_C;  // id, -1 when free
    Unk_main_SceneApplyValue *m_10;
    u8 pad_14[0x4];
    s32 m_18; // slot of the scene's table
    u8 pad_1C[0x60];
    Unk_sub_main_00488108_EntryPart m_7C;
    u8 pad_7D[0x11C - 0x7D];
};

// the object at +0x60 of the class below: four Vec3 triples that need their constructor
struct Unk_sub_main_00488108_Part60 {
    Unk_sub_main_00488108_Part60() : m_0(0), m_2F0(0), m_2F4(0) {}
    s32 m_0;
    u8 m_4;
    u8 pad_5[0x98 - 0x5];
    Vec3Ctor m_98[3];
    u8 pad_BC[0x14C - 0xBC];
    Vec3Ctor m_14C[3];
    u8 pad_170[0x2F0 - 0x170];
    s32 m_2F0;
    s32 m_2F4;
    u8 pad_2F8[0x388 - 0x2F8];
    Vec3Ctor m_388[3];
};

// the two words handed to 0x00486F5C on the stack
struct Unk_sub_main_00488108_Context {
    Unk_main_SceneApply *m_0;
    Unk_main_Arg_00391028 *m_4;
};

struct Unk_sub_main_00488108_Arg0 {
    Unk_sub_main_00488108_Arg0();   // 0x00488244
    bool IsValidIndex(u32 i) const {
        if (i >= m_1C) {
            return false;
        }
        return true;
    }
    // first unused entry; the first one when all are in use
    Unk_Entry_sub_main_00482D14 *FindFree() {
        u32 i = 0;
        if (IsValidIndex(i)) {
            Unk_Entry_sub_main_00482D14 *entries = m_18;
            do {
                if (entries[i].m_0 == 0) {
                    return &entries[i];
                }
                i++;
            } while (i < m_1C);
        }
        sub_00126174(0, 0, 0);
        return m_18;
    }
    u8 m_0;   // set up
    u8 pad_1[0x3];
    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;
    Unk_DllField_4614_List *m_C;
    Unk_sub_main_00488108_Context m_10;
    Unk_Entry_sub_main_00482D14 *m_18;
    u32 m_1C;     // entry count
    u8 m_20;
    u8 pad_21[0x3];
    s32 m_24;
    Unk_main_vtable_005DDFBC m_28;
    u8 pad_4C[0x4];
    f32 m_50;
    f32 m_54;
    s32 m_58;
    s32 m_5C;     // id of the current entry
    Unk_sub_main_00488108_Part60 m_60;
};

#endif
