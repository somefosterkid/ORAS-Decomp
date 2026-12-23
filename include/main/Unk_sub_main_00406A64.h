#ifndef MAIN_UNK_SUB_MAIN_00406A64_H
#define MAIN_UNK_SUB_MAIN_00406A64_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

extern "C" void sub_00126174(int a0, int a1, int a2);
extern "C" void *sub_main_00123574(u32 size, void *heap);
extern "C" void *sub_main_003EC1C0(void *elem);
extern "C" void *sub_main_0010018C(void *array, void *(*ctor)(void *), u32 size, u32 count);

struct Unk_sub_main_00406A64_Param {
    u8 m_0;
    f32 m_4;
    f32 m_8;
};

struct Unk_sub_main_00406A64_Elem {
    f32 m_0;
    f32 m_4;
    bool m_8;
};

struct Unk_sub_main_00406A64_Array {
    s32 m_0;
    s32 m_4;
    Unk_sub_main_00406A64_Elem *m_8;

    __forceinline void Init(s32 count, void *heap) {
        if (count <= 0 || m_8 != 0) {
            sub_00126174(0, 0, 0);
        }
        m_0 = count;
        m_4 = 0;
        void *p = sub_main_00123574(count * sizeof(Unk_sub_main_00406A64_Elem), heap);
        if (p != 0) {
            p = sub_main_0010018C(p, sub_main_003EC1C0, sizeof(Unk_sub_main_00406A64_Elem), count);
        }
        m_8 = static_cast<Unk_sub_main_00406A64_Elem *>(p);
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
