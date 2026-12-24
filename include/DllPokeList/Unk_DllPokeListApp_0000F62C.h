#ifndef INCLUDE_DLLPOKELIST_UNK_DLLPOKELISTAPP_0000F62C_H
#define INCLUDE_DLLPOKELIST_UNK_DLLPOKELISTAPP_0000F62C_H
#include <stddef.h>
#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012BE4.h"

class Unk_DllPokeListLocalWork;
class Unk_DllPokeListScreen_0000F62C;

extern "C" void *sub_DllPokeList_000001AC(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllPokeList_000007C4(void *dst, u32 size);
extern "C" void sub_DllPokeList_00000884(Unk_main_Heap *heap, u32 arg);
extern "C" s32 sub_DllPokeList_0000088C(int a);
extern "C" Unk_DllPokeListVtable_00012BE4_Poly *sub_DllPokeList_00000894(void *mem, s32 handle, int id, Unk_main_Heap *heap, int a, int b);
extern "C" void *sub_DllPokeList_0000089C(void *mem, Unk_main_Heap *heap);
extern "C" void sub_DllPokeList_0000FA3C(Unk_DllPokeListLocalWork *self, Unk_main_Heap *heap, s32 a, u32 b);

// size of the two helper objects the work allocates
struct Unk_DllPokeListPart_0000F62C {
    u8 m_0[0x28];
};

class Unk_DllPokeListLocalWork : public Unk_DllPokeListVtable_00012BE4 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllPokeList_000001AC(size, heap); }
    Unk_DllPokeListLocalWork(Unk_main_Heap *heap, u32 arg, s32 a, u8 b)
    {
        m_4 = 0;
        m_8 = 0;
        sub_DllPokeList_000007C4(m_C, sizeof(m_C));
        m_E4 = 0;
        sub_DllPokeList_00000884(heap, arg);
        void *mem = sub_DllPokeList_000001AC(sizeof(Unk_DllPokeListPart_0000F62C), heap);
        Unk_DllPokeListVtable_00012BE4_Poly *first;
        if (mem != 0) {
            first = sub_DllPokeList_00000894(mem, sub_DllPokeList_0000088C(8), 0x50, heap, 1, 5);
        } else {
            first = 0;
        }
        m_4 = first;
        mem = sub_DllPokeList_000001AC(sizeof(Unk_DllPokeListPart_0000F62C), heap);
        void *second;
        if (mem != 0) {
            second = sub_DllPokeList_0000089C(mem, heap);
        } else {
            second = 0;
        }
        m_8 = second;
        sub_DllPokeList_0000FA3C(this, heap, a, b);
    }
    u8 m_C[0xD8];
    u16 m_E4;
};

class Unk_DllPokeListScreen_0000F62C {
public:
    u8 m_0[0x24];
    void *m_24;
    void *m_28;
    u8 m_2C[0x10];
    void *m_3C;
    u8 m_40[0x24];
};

typedef void (Unk_DllPokeListScreen_0000F62C::*Unk_DllPokeListPmf_0000F62C)();

struct Unk_DllPokeListData_00012400 {
    u8 m_0[0x130];
    Unk_DllPokeListPmf_0000F62C m_130[7];
};

class Unk_DllPokeListView_0000F62C {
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
    u8 m_4[0x1C];
    Unk_DllPokeListLocalWork *m_20;
    Unk_DllPokeListScreen_0000F62C *m_24;
};

struct Unk_DllPokeListContext_0000F62C {
    u8 m_0[0x4];
    s32 m_4;
    u8 m_8[0x1C];
    u8 m_24;
};

class Unk_DllPokeListApp_0000F62C {
public:
    u8 m_0[0x4];
    Unk_DllPokeListContext_0000F62C *m_4;
    Unk_main_vtable_005DD490 m_8;
    Unk_DllPokeListLocalWork *m_20;
    Unk_DllPokeListView_0000F62C *m_24;
    Unk_DllPokeListScreen_0000F62C *m_28;
};

#endif
