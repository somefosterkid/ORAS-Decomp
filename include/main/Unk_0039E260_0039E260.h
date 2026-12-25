#ifndef MAIN_UNK_0039E260_0039E260_H
#define MAIN_UNK_0039E260_0039E260_H

#include <stddef.h>
#include <new>
#include <algorithm>
#include "types.h"
#include "main/Unk_BoneFollow_0039EC70.h"

extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);

struct Unk_006173F0 {
    u8 unk_00[0x6C];
    void (*m_6C)(const void *);
};
extern "C" Unk_006173F0 data_006173F0;
extern "C" const u8 data_005A55FC[];

#define UNK_0039E260_ASSERT(c)                                       \
    if (!(c)) {                                                      \
        for (;;) {                                                   \
            if (data_006173F0.m_6C) data_006173F0.m_6C(data_005A55FC); \
        }                                                            \
    }

class Unk_0039E260_Heap {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C();
};

static __forceinline void *Unk_0039E260_Alloc(Unk_0039E260_Heap *heap, size_t size) {
    return sub_main_0012BB30(heap, size, heap->vf1C(), 1);
}

inline void *operator new(size_t size, Unk_0039E260_Heap *heap) throw() {
    return Unk_0039E260_Alloc(heap, size);
}

struct Unk_0039E260_Owner {
    u32 unk_00;
    Unk_0039E260_Heap *m_heap;
};

class Unk_0039E260_Allocator {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void *Alloc(u32 size, s32 align);
    virtual void Free(void *p);
};

template <class T>
class Unk_0039E260_Vector {
public:
    u32 unk_00;
    Unk_0039E260_Allocator *m_alloc;
    T **m_begin;
    T **m_end;
    u32 m_bits;

    s32 Size() const { return m_end - m_begin; }
    s32 Capacity() const { return m_bits & ~0xC0000000; }

    __forceinline bool Reserve(s32 count) {
        typedef T *Ptr;
        if (Capacity() < count) {
            if (m_alloc == 0 || (m_bits & 0xC0000000) != 0x40000000) {
                return false;
            }
            T **buf = static_cast<T **>(m_alloc->Alloc(count * sizeof(T *), 0x20));
            if (buf == 0) {
                return false;
            }
            s32 size = 0;
            T **src = m_begin;
            T **end = m_end;
            if (src != end) {
                T **dst = buf;
                do {
                    new (dst) Ptr(*src);
                    ++src;
                    ++dst;
                } while (src != end);
                size = Size();
            }
            if (m_begin != 0) {
                m_alloc->Free(m_begin);
            }
            m_end = buf + size;
            m_begin = buf;
            m_bits = (m_bits & 0xC0000000) | count;
        }
        return true;
    }

    __forceinline void Remove(T *value) {
        m_end = std::remove(m_begin, m_end, value);
    }

    __forceinline void PushBack(T *value) {
        typedef T *Ptr;
        if (Capacity() <= Size()) {
            if (!Reserve(Capacity() != 0 ? Capacity() * 2 : 1)) {
                return;
            }
        }
        if (m_end != 0) {
            new (m_end) Ptr(value);
        }
        ++m_end;
    }
};

struct Unk_0039E260_TypeInfo {
    const Unk_0039E260_TypeInfo *m_parent;
};
extern "C" const Unk_0039E260_TypeInfo data_0062B138;

class Unk_main_vtable_005DE178_0039E260;
class Unk_main_vtable_005DE18C_0039E260;

struct Unk_0039E260_Skeleton {
    u8 unk_00[0x14];
    Unk_0039E260_Vector<Unk_main_vtable_005DE178_0039E260> *m_14;
};

class Unk_0039E260_Model {
public:
    virtual void vf00();
    virtual void vf04();
    virtual const Unk_0039E260_TypeInfo *GetTypeInfo() const;

    u8 unk_004[0xB8];
    Unk_Transform_0039EC70 m_bc;  // the pose the bound nodes follow
    u8 unk_0fc[0x34];
    Unk_0039E260_Vector<Unk_main_vtable_005DE18C_0039E260> *m_130;
};

class Unk_0039E260_SkeletalModel : public Unk_0039E260_Model {
public:
    u8 unk_134[0xEC];
    Unk_0039E260_Skeleton *m_220;
};

// what a record points at: the destructor releases the handle it holds
class Unk_0039E260_Item {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9();
    virtual Unk_BoneTarget_0039EC70 *GetTarget();  // slot 10
    u8 unk_04[0x28];
    void *m_2c;
    s32 m_30;
    Unk_Transform_0039EC70 m_34;
};
extern "C" s32 sub_main_003883A8(void *a, Unk_0039E260_Item *item, s32 id);

struct Unk_0039E260_Record {
    Unk_0039E260_Item *m_0;
    s32 m_useScale;
    s32 m_useRotate;
    s32 m_useTranslate;
};

struct Unk_0039E260_Group {
    u32 unk_0;
    u32 m_4;
    u32 m_8;
    Unk_0039E260_Record *m_c;
};

class Unk_0039E260_Base {
public:
    Unk_0039E260_Base(void *a) : m_4(a) {}
    virtual void OnUpdate(Unk_0039E260_Model *source, s32 a2) = 0;
    virtual ~Unk_0039E260_Base() {}

    void *m_4;
};

class Unk_main_vtable_005DE178_0039E260 : public Unk_0039E260_Base {
public:
    __forceinline Unk_main_vtable_005DE178_0039E260(Unk_0039E260_Owner *owner, void *a, Unk_0039E260_Skeleton *skeleton,
                                           u32 count, u32 subCount)
        : Unk_0039E260_Base(a) {
        UNK_0039E260_ASSERT(owner);
        UNK_0039E260_ASSERT(a);
        UNK_0039E260_ASSERT(skeleton);
        UNK_0039E260_ASSERT(count);
        UNK_0039E260_ASSERT(subCount);
        m_8 = skeleton;
        m_14 = static_cast<Unk_0039E260_Group *>(
            Unk_0039E260_Alloc(owner->m_heap, count * sizeof(Unk_0039E260_Group)));
        m_10 = 0;
        m_c = count;
        for (u32 i = 0; i < count; i++) {
            m_14[i].m_c = static_cast<Unk_0039E260_Record *>(
                Unk_0039E260_Alloc(owner->m_heap, subCount * sizeof(Unk_0039E260_Record)));
            m_14[i].m_4 = subCount;
            m_14[i].m_8 = 0;
        }
    }
    virtual void OnUpdate(Unk_0039E260_Model *source, s32 a2);  // slot 0
    virtual ~Unk_main_vtable_005DE178_0039E260();  // D1 0x0039EAE4

    Unk_0039E260_Skeleton *m_8;
    u32 m_c;
    u32 m_10;
    Unk_0039E260_Group *m_14;
};

class Unk_main_vtable_005DE18C_0039E260 : public Unk_0039E260_Base {
public:
    __forceinline Unk_main_vtable_005DE18C_0039E260(Unk_0039E260_Owner *owner, void *a, Unk_0039E260_Model *model, u32 count)
        : Unk_0039E260_Base(a) {
        UNK_0039E260_ASSERT(owner);
        UNK_0039E260_ASSERT(a);
        UNK_0039E260_ASSERT(model);
        m_8 = model;
        m_14 = static_cast<Unk_0039E260_Record *>(
            Unk_0039E260_Alloc(owner->m_heap, count * sizeof(Unk_0039E260_Record)));
        m_10 = 0;
        m_c = count;
    }
    virtual void OnUpdate(Unk_0039E260_Model *source, s32 a2);  // slot 0: 0x0039EC70
    virtual ~Unk_main_vtable_005DE18C_0039E260();  // D1 0x0039EF94, D0 0x0039EE7C

    Unk_0039E260_Model *m_8;
    u32 m_c;
    u32 m_10;
    Unk_0039E260_Record *m_14;
};

#endif
