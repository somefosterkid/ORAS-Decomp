#ifndef INCLUDE_DLLSEQUENCE_UNK_SEQCAMERASETUP_H
#define INCLUDE_DLLSEQUENCE_UNK_SEQCAMERASETUP_H
#include <stddef.h>
#include "types.h"

extern "C" void *sub_DllSequence_00000248(u32 size, void *heap);

// camera object, 0x1A8 bytes (built by sub_DllSequence_00000D54)
class Unk_SeqCamera {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(s32 a1);
    u8 unk_4[0x22];
    u8 m_26;
    u8 unk_27[0x101];
    f32 m_128;
    u8 unk_12C[0x14];
    u32 m_140;
    u8 unk_144[0x30];
    u32 *m_174;
    u8 unk_178[0x30];
};

class Unk_SeqCameraOwner {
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(Unk_SeqCamera *camera);
};

struct Unk_SeqCameraContext {
    void *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_SeqCameraResource {
    void *m_0;
};

struct Unk_SeqCameraWork {
    static __forceinline void *operator new(size_t size, void *heap) throw() {
        return sub_DllSequence_00000248(size, heap);
    }
    Unk_SeqCameraWork() {
        m_10 = 0;
        m_14 = 0;
    }
    void *m_0;
    void *m_4;
    Unk_SeqCamera *m_8;
    Unk_SeqCameraOwner *m_c;
    u32 m_10;
    u32 m_14;
};
#endif
