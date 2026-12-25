#ifndef MAIN_UNK_SUB_MAIN_00406A64_H
#define MAIN_UNK_SUB_MAIN_00406A64_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "HeapNew.h"

extern "C" void sub_00126174(int a0, int a1, int a2);

struct Unk_sub_main_00406A64_Param {
    u8 m_0;
    f32 m_4;
    f32 m_8;
};

// one swinging element, named after its constructor (code.bin 0x003EC1C0: 1, 0, true)
struct Unk_Elem_sub_main_003EC1C0 {
    f32 m_0;
    f32 m_4;
    bool m_8;
    Unk_Elem_sub_main_003EC1C0();
    static void *operator new[](size_t size, Unk_main_Heap *heap) throw() { return sub_00123574(size, heap); }
};
typedef Unk_Elem_sub_main_003EC1C0 Unk_sub_main_00406A64_Elem;

struct Unk_sub_main_00406A64_Array {
    s32 m_0;
    s32 m_4;
    Unk_sub_main_00406A64_Elem *m_8;

    static __forceinline Unk_sub_main_00406A64_Elem *New(u32 count, Unk_main_Heap *heap) {
        return new (heap) Unk_sub_main_00406A64_Elem[count];
    }
    __forceinline void Init(const s32 &count, Unk_main_Heap *const &heap) {
        if (count <= 0 || m_8 != 0) {
            sub_00126174(0, 0, 0);
        }
        m_0 = count;
        m_4 = 0;
        Unk_sub_main_00406A64_Elem *elems = New(count, heap);
        m_8 = elems;
        m_4 = count;
    }

    __forceinline Unk_sub_main_00406A64_Elem &At(s32 i) {
        if (i < 0 || i >= m_4) {
            sub_00126174(0, 0, 0);
        }
        return m_8[i];
    }
};

struct Unk_sub_main_00406A64 {
    const Unk_sub_main_00406A64_Param *m_0;
    Unk_sub_main_00406A64_Array m_4;
    Vec3 m_10;
    Vec3 m_1c;
};
#endif
