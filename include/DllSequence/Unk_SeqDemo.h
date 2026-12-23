#ifndef INCLUDE_DLLSEQUENCE_UNK_SEQDEMO_H
#define INCLUDE_DLLSEQUENCE_UNK_SEQDEMO_H

#include "types.h"
#include "HeapNew.h"
#include "DllSequence/Unk_SeqQuad.h"

// The "demo" screens (DllSangoStaffroll 0x305C, DllFieldDemo 0xD2C, DllPorocCase 0x1C6C, DllSangoIntro 0x3A08)
// build one DllSequence player with the same code. Names are guesses from the use.
// The calls into DllSequence go through per-module veneers, so the sources declare them.

struct Unk_SeqDemo_ItemId {
    u32 m_id;
    u32 m_flag;
};

// Second argument of the player constructor (DllSequence 0x142CC).
struct Unk_SeqDemo_Setup {
    Unk_SeqDemo_Setup()
        : m_heap(0), m_4(0), m_8(0), m_renderer(0), m_10(0), m_record(0)
    {
        m_item[0].m_id = 0;
        m_item[0].m_flag = 0;
        m_item[1].m_id = 0;
        m_item[1].m_flag = 0;
        m_item[2].m_id = 0;
        m_item[2].m_flag = 0;
        m_item[3].m_id = 0;
        m_item[3].m_flag = 0;
        m_38 = 0;
        m_3c = 0;
    }

    void SetItem(u32 index, u32 id) {
        m_item[index].m_id = id;
    }

    Unk_main_Heap *m_heap;
    void *m_4;
    void *m_8;
    void *m_renderer;
    void *m_10;
    void *m_record;
    Unk_SeqDemo_ItemId m_item[4];
    void *m_38;
    u32 m_3c;
};

struct Unk_SeqDemo_Block {
    u32 m_0[16];
};

// Two of these sit in the screen object at +0x38 and +0x44.
struct Unk_SeqDemo_Port {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u32 m_4;
    Unk_SeqDemo_Block *m_8;
};

// The 0xF8-byte object DllSequence 0x5BA8 constructs and 0x5C64 destroys.
struct Unk_SeqDemo_Msg {
    void *m_helper;
    void *m_4;
    void *m_8;
    u32 m_c[4];
    Unk_SeqDemo_Port *m_1c;
    Unk_SeqDemo_Port *m_20;
    void *m_24;
    void *m_28;
    Unk_SeqQuad m_quad;          // set by DllSequence 0x5B98
    u32 m_3c;
    u32 m_40;
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    u32 m_50;
    u8 m_54;
    u8 m_55;
    u8 m_56;
    u8 m_57[0x91];
    u8 m_e8;
    u8 m_e9;
    u8 m_ea[2];
    u32 m_ec;
    u32 m_f0;
    u32 m_f4;

    void SetPorts(Unk_SeqDemo_Port *a, Unk_SeqDemo_Port *b) {
        m_1c = a;
        m_20 = b;
    }

    void Init(void *helper, void *a4, void *a8, void *a24, void *a28, Unk_SeqDemo_Port *a, Unk_SeqDemo_Port *b) {
        m_helper = helper;
        m_4 = a4;
        m_8 = a8;
        m_24 = a24;
        m_28 = a28;
        SetPorts(a, b);
    }
};

// A handler the player calls back: the object and a member function of it.
template <class T>
struct Unk_SeqDemo_Callback {
    void Set(T *object, void (T::*const &func)()) {
        m_object = object;
        m_func = func;
    }

    T *m_object;
    void (T::*m_func)();
};

template <class T>
struct Unk_SeqDemo_Unit {
    u8 m_pad0[0x140];
    void *m_140;
    u8 m_pad144[0xac];
    Unk_SeqDemo_Callback<T> m_callback[10];
    u32 m_268;
    u8 m_26c;
};

// The 0x1838-byte DllSequence player.
template <class T>
struct Unk_SeqDemo_Player {
    u8 m_pad0[0xc];
    Unk_SeqDemo_Unit<T> *m_unit;
    u8 m_pad10[0x1838 - 0x10];
};

struct Unk_SeqDemo_System {
    u8 *m_0;                     // +0x129A0: the record handed to code.bin 0x004EA9D8
    u32 m_4;
    u8 *m_8;                     // +4: the list code.bin 0x0012FC88 reads
};

struct Unk_SeqDemo_Scene {
    u32 m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    u8 m_pad10[0x28];
    void *m_38;                  // renderer
};

// Second argument of the four setup functions.
struct Unk_SeqDemo_Args {
    void *m_0;
    Unk_main_Heap *m_heap;
    void *m_8;
    void *m_c;
    void *m_10;
};

// Binds the ten handlers; the player and its unit are read again for every one of them.
template <class T>
__forceinline void Unk_SeqDemo_SetHandlers(void *const &slot, T *self, void (T::*const *handler)()) {
    static_cast<Unk_SeqDemo_Player<T> *>(slot)->m_unit->m_callback[0].Set(self, handler[0]);
    static_cast<Unk_SeqDemo_Player<T> *>(slot)->m_unit->m_callback[1].Set(self, handler[1]);
    static_cast<Unk_SeqDemo_Player<T> *>(slot)->m_unit->m_callback[2].Set(self, handler[2]);
    static_cast<Unk_SeqDemo_Player<T> *>(slot)->m_unit->m_callback[3].Set(self, handler[3]);
    static_cast<Unk_SeqDemo_Player<T> *>(slot)->m_unit->m_callback[4].Set(self, handler[4]);
    static_cast<Unk_SeqDemo_Player<T> *>(slot)->m_unit->m_callback[5].Set(self, handler[5]);
    static_cast<Unk_SeqDemo_Player<T> *>(slot)->m_unit->m_callback[6].Set(self, handler[6]);
    static_cast<Unk_SeqDemo_Player<T> *>(slot)->m_unit->m_callback[7].Set(self, handler[7]);
    static_cast<Unk_SeqDemo_Player<T> *>(slot)->m_unit->m_callback[8].Set(self, handler[8]);
    static_cast<Unk_SeqDemo_Player<T> *>(slot)->m_unit->m_callback[9].Set(self, handler[9]);
}

// The part of the screen object the four modules share. CONFIG is the module's own parameter block.
template <class CONFIG>
struct Unk_SeqDemo_Screen {
    CONFIG *m_0;
    void *m_4;                   // record source
    void *m_8;
    Unk_SeqDemo_Scene *m_c;
    void *m_10;
    void *m_14;                  // the player
    void *m_18;
    void *m_1c;
    void *m_20;
    void *m_24;
    u8 m_28[0xc];
    void *m_34;
    Unk_SeqDemo_Port m_38;
    Unk_SeqDemo_Port m_44;
    Unk_SeqDemo_Block m_50;
    Unk_SeqDemo_System *m_90;
    u8 m_94;
    u8 m_95[0x1b];
};

#endif
