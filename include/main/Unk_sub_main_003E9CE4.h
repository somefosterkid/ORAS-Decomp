#ifndef MAIN_UNK_SUB_MAIN_003E9CE4_H
#define MAIN_UNK_SUB_MAIN_003E9CE4_H
#include <stddef.h>
#include "types.h"
#include "proto/sub_002FF2F8.h"
#include "proto/sub_002FFAAC.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" void *sub_main_00123574(u32 size, void *heap);
extern "C" u8 *sub_main_001235A8(u32 size, void *heap);
extern "C" void *sub_main_0010018C(void *array, void *(*ctor)(void *), u32 size, u32 count);
extern "C" void *sub_main_003DD030(void *element);
extern "C" void *sub_main_00406948(void *element);

struct Unk_003E9CE4_Vec {
    f32 x, y, z;
};
extern "C" const Unk_003E9CE4_Vec data_00672DA0;

// counted array that owns its storage
template <class T>
struct Unk_003E9CE4_Array {
    s32 m_capacity;
    s32 m_size;
    T *m_data;
    __forceinline Unk_003E9CE4_Array() : m_capacity(0), m_size(0), m_data(0) {}
    __forceinline ~Unk_003E9CE4_Array() {
        if (m_data != 0) {
            sub_002FF2F8(m_data);
            m_data = 0;
        }
        m_size = 0;
        m_capacity = 0;
    }
    __forceinline void Create(s32 count, void *heap, void *(*ctor)(void *)) {
        if (!(count > 0 && m_data == 0)) {
            sub_00126174(0, 0, 0);
        }
        m_capacity = count;
        m_size = 0;
        T *data = (T *)sub_main_00123574(count * sizeof(T), heap);
        if (data != 0) {
            data = (T *)sub_main_0010018C(data, ctor, sizeof(T), count);
        }
        m_size = count;
        m_data = data;
    }
    __forceinline T &At(s32 index) {
        if (!(index >= 0 && index < m_size)) {
            sub_00126174(0, 0, 0);
        }
        return m_data[index];
    }
};

struct Unk_003E9CE4_Link {
    s32 m_0;
    s32 m_4;
};
struct Unk_003E9CE4_Item {
    u8 m_0[0x9c];
};
struct Unk_003E9CE4_Entry {
    u8 m_0[4];
    u16 m_4;
    u8 m_6[0x64 - 6];
};
struct Unk_003E9CE4_Table {
    u8 m_0[0x70];
    Unk_003E9CE4_Entry *m_70;
};
struct Unk_003E9CE4_Data {
    u8 m_0[0x28];
    Unk_003E9CE4_Table *m_28;
    u8 m_2c[0x40 - 0x2c];
    s32 m_40;
};

struct Unk_003E9CE4_Config {
    s32 m_0;
};
struct Unk_003E9CE4_Desc {
    u8 m_0[0x24];
    u8 m_24[4];
};
extern "C" Unk_003E9CE4_Config data_00581C88;
extern "C" u8 data_005F45E4[];
extern "C" Unk_003E9CE4_Desc data_00586D94;

struct Unk_003E9CE4_Sub {
    s32 m_0;
    Unk_003E9CE4_Array<s32> m_4;
    Unk_003E9CE4_Vec m_10;
    Unk_003E9CE4_Vec m_1c;
    u8 m_28;
    Unk_003E9CE4_Vec m_2c;
    __forceinline Unk_003E9CE4_Sub()
        : m_0(0), m_10(data_00672DA0), m_1c(data_00672DA0), m_28(0), m_2c(data_00672DA0) {}
};

struct Unk_003E9CE4_Obj {
    const Unk_003E9CE4_Config *m_0;
    s32 m_4;
    s32 m_8;
    Unk_003E9CE4_Array<Unk_003E9CE4_Item> m_c;
    Unk_003E9CE4_Sub m_18;
    __forceinline Unk_003E9CE4_Obj() : m_0(0), m_4(0), m_8(0) {}
    static __forceinline void *operator new(size_t size, void *heap) throw() {
        return sub_main_001235A8(size, heap);
    }
    static __forceinline void operator delete(void *p) {
        sub_002FFAAC(p);
    }
};

struct Unk_003E9CE4_Owner {
    s8 m_0;
    Unk_003E9CE4_Data *m_4;
    Unk_003E9CE4_Array<Unk_003E9CE4_Link> m_8;
    Unk_003E9CE4_Obj *m_14;
    u8 m_18;
};
#endif
