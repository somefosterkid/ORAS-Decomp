#ifndef INCLUDE_UNK_DLLSANGOINTRO_VTABLE_00008320_H
#define INCLUDE_UNK_DLLSANGOINTRO_VTABLE_00008320_H

#include "types.h"
#include "HeapNew.h"

// helper type of members only known by the vtable slots called through them
struct Unk_DllSangoIntro_vtable_00008320_Poly {
    virtual void vf0();
    virtual void vf1();
};

extern "C" Unk_DllSangoIntro_vtable_00008320_Poly *sub_DllSangoIntro_00000900(void *mem, s32 a1, s32 a2,
                                                                              Unk_main_Heap *heap, s32 a4, s32 a5);
extern "C" Unk_DllSangoIntro_vtable_00008320_Poly *sub_DllSangoIntro_00000908(void *mem, Unk_main_Heap *heap);
extern "C" void *sub_DllSangoIntro_000008E8(void *mem, s32 a1, Unk_main_Heap *heap);
extern "C" s32 sub_DllSangoIntro_000008F8(s32 a0);
extern "C" u8 *sub_DllSangoIntro_00000190(u32 size, Unk_main_Heap *heap);

// the sequence object handed to the messages: one pointer word, passed by value
struct Unk_DllSangoIntro_Link {
    Unk_DllSangoIntro_Link() {}
    Unk_DllSangoIntro_Link(void *p) : m_0(p) {}
    void *m_0;
};

// module DllSangoIntro; vtable of 2 slots (D1, D0)
// RTTI: ...::IntroMsg
class Unk_DllSangoIntro_vtable_00008320 {
public:
    Unk_DllSangoIntro_vtable_00008320(Unk_main_Heap *heap, Unk_DllSangoIntro_Link link)
        : m_4(heap), m_c(0), m_10(0)
    {
        m_1c = 0;
        m_1d = 0;
        m_1e = 0;
        SetLink(link);
        void *mem = sub_DllSangoIntro_00000190(0x28, heap);
        if (mem != 0) {
            mem = sub_DllSangoIntro_00000900(mem, sub_DllSangoIntro_000008F8(8), 0x76, m_4, 1, 5);
        }
        m_c = static_cast<Unk_DllSangoIntro_vtable_00008320_Poly *>(mem);
        mem = sub_DllSangoIntro_00000190(0x28, m_4);
        if (mem != 0) {
            mem = sub_DllSangoIntro_00000908(mem, m_4);
        }
        m_10 = mem;
        for (u32 i = 0; i < 2; i++) {
            mem = sub_DllSangoIntro_00000190(0x10, m_4);
            if (mem != 0) {
                mem = sub_DllSangoIntro_000008E8(mem, 0x200, m_4);
            }
            m_14[i] = static_cast<Unk_DllSangoIntro_vtable_00008320_Poly *>(mem);
        }
    }
    virtual ~Unk_DllSangoIntro_vtable_00008320();
    void SetLink(Unk_DllSangoIntro_Link v) { m_8 = v; }
    Unk_main_Heap *m_4;  // +0x4
    Unk_DllSangoIntro_Link m_8;  // +0x8
    Unk_DllSangoIntro_vtable_00008320_Poly *m_c;  // +0xc
    void * m_10;  // +0x10, owned
    Unk_DllSangoIntro_vtable_00008320_Poly *m_14[2];  // +0x14
    u8 m_1c;  // +0x1c
    u8 m_1d;  // +0x1d
    u8 m_1e;  // +0x1e
};

#endif
