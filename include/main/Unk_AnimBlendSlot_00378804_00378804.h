#ifndef MAIN_UNK_ANIMBLENDSLOT_00378804_00378804_H
#define MAIN_UNK_ANIMBLENDSLOT_00378804_00378804_H
#include <stddef.h>
#include <new>
#include "types.h"

extern "C" s32 sub_main_00540F6C(void *array, s32 capacity);

namespace nw {
namespace os {
class IAllocator_00378804 {
public:
    virtual ~IAllocator_00378804();
    virtual void *Alloc(size_t size, u8 alignment);
};
}
namespace ut {
template <class T>
struct MoveArray_00378804 {
    os::IAllocator_00378804 *m_allocator;
    T *m_begin;
    T *m_end;
    u32 m_capacity : 30;
    u32 m_flags : 2;

    MoveArray_00378804() : m_allocator(0), m_begin(0), m_end(0) {
        m_capacity = 0;
        m_flags = 0;
    }
    bool PushBack(const T &value) {
        s32 capacity = m_capacity;
        if (capacity <= m_end - m_begin) {
            if (!sub_main_00540F6C(this, capacity != 0 ? capacity * 2 : 1)) {
                return false;
            }
        }
        new (static_cast<void *>(m_end)) T(value);
        ++m_end;
        return true;
    }
};
}
namespace gfx {
class GfxObject_00378804 {
public:
    static void *operator new(size_t size, os::IAllocator_00378804 *allocator) throw() {
        return allocator->Alloc(size, 4);
    }
    explicit GfxObject_00378804(os::IAllocator_00378804 *allocator) : m_allocator(allocator) {}
    virtual ~GfxObject_00378804();
    os::IAllocator_00378804 *m_allocator;
};
class AnimObject_00378804 : public GfxObject_00378804 {
public:
    explicit AnimObject_00378804(os::IAllocator_00378804 *allocator) : GfxObject_00378804(allocator), m_group(0), m_targetType(2) {}
    virtual ~AnimObject_00378804();
    void *m_group;
    u32 m_targetType;
};
class AnimBlender : public AnimObject_00378804 {
public:
    explicit AnimBlender(os::IAllocator_00378804 *allocator) : AnimObject_00378804(allocator) {}
    virtual ~AnimBlender();
    ut::MoveArray_00378804<AnimObject_00378804 *> m_anims;
};
class AnimAdder : public AnimBlender {
public:
    explicit AnimAdder(os::IAllocator_00378804 *allocator) : AnimBlender(allocator) {}
    virtual ~AnimAdder();
    ut::MoveArray_00378804<f32> m_weights;
};
}
}

class Unk_main_vtable_005DB954 : public nw::gfx::AnimAdder {
public:
    explicit Unk_main_vtable_005DB954(nw::os::IAllocator_00378804 *allocator) : nw::gfx::AnimAdder(allocator) {}
    virtual ~Unk_main_vtable_005DB954();
};

class Unk_AnimSource_00378804 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 GetKind();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual nw::gfx::AnimObject_00378804 *GetAnimObject();
};

class Unk_Heap_00378804 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
};

struct Unk_HeapOwner_00378804 {
    u32 unk_0;
    Unk_Heap_00378804 *m_4;
};

struct Unk_AnimEntry_00378804 {
    Unk_AnimSource_00378804 *m_source;
    f32 m_weight;
};

struct Unk_AnimBlendSlot_00378804 {
    u8 unk_0[6];
    s16 m_6;
    u8 m_8;
    u8 unk_9[0xB];
    s32 m_14;
    Unk_AnimSource_00378804 **m_18;
    nw::gfx::AnimAdder *m_1C;
};
#endif
