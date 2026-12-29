#ifndef INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_0000A3B8_H
#define INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_0000A3B8_H

// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_0000A3B8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllStatus_0000A3B8__DllStatus_0x0000A3B8.cpp
#include "types.h"

// All names are guesses.
extern "C" {
void* f_DllStatus_000002F8(u32 size, void* heap);
void f_DllStatus_00000328(void* memory);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllStatus_000002F8(size, heap); }

struct Unk_DllStatus_Text {
    virtual ~Unk_DllStatus_Text();
};
struct t_DllStatus_00000800 : Unk_DllStatus_Text {
    t_DllStatus_00000800(u32 length, void* heap);
    u32 unk_4[3];
};
struct t_DllStatus_00000A78 {
    t_DllStatus_00000A78(u32 count, u32 length, void* heap);
    u8 unk_0[0x28];
};
struct Unk_DllStatus_MessageTable {
    u8 unk_0[0x1C];
    void* unk_1C;
};
struct Unk_DllStatus_StatusWork {
    u8 unk_0[8];
    u8 unk_8[0x18];
    void* heap;
};

extern "C" {
extern Unk_DllStatus_MessageTable data_DllStatus_00015530;
void f_DllStatus_00000200(void*, u32);
bool f_DllStatus_00000330(const void*, u32);
u8 f_DllStatus_00000868(const void*);
void f_DllStatus_00000510(void*, u32, Unk_DllStatus_Text*);
void f_DllStatus_00000A80(Unk_DllStatus_Text*, u32);
void f_DllStatus_00000A88(Unk_DllStatus_Text*, Unk_DllStatus_Text*);
void* f_DllStatus_00000348(void*);
void f_DllStatus_00000A90(void*, u32, u32, Unk_DllStatus_Text*);
void* f_DllStatus_00000A98(t_DllStatus_00000A78*);
}

struct Unk_DllStatus_Describer {
    Unk_DllStatus_Describer(const void* pokemon, void* place, void* heap)
        : m_pokemon(pokemon), m_place(place), m_heap(heap) {
        m_messages = data_DllStatus_00015530.unk_1C;
        m_words = new (heap) t_DllStatus_00000A78(10, 0x40, heap);
    }
    ~Unk_DllStatus_Describer() {
        if (m_words != 0) {
            f_DllStatus_00000328(f_DllStatus_00000A98(m_words));
            m_words = 0;
        }
    }
    static void operator delete(void* memory) { f_DllStatus_00000328(memory); }
    const void* m_pokemon;
    void* m_place;
    void* m_heap;
    t_DllStatus_00000A78* m_words;
    void* m_messages;
};

#endif
