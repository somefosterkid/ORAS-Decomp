#ifndef UNK_MAIN_VTABLE_005DEE24_H
#define UNK_MAIN_VTABLE_005DEE24_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"

typedef void (*Unk_main_EventCallback)(void *self, void *ctx);

// the 0x54 bytes the event of request 5 works on
struct Unk_main_EventWork54 {
    u8 m_00;
    void *m_04;
    u8 unk_08[0x38];
    u8 m_40[0x14];
};
// the two kinds of block an event owns through m_20 (only their sizes are known)
struct Unk_main_EventBlockC {
    u32 m_00[3];
};
struct Unk_main_EventBlock1 {
    u8 m_00;
};

extern "C" void *sub_main_003AA200(u32 heapId, u32 size);
void sub_00126174(u32 a, u32 b, u32 c);

// An event that runs callbacks; built by sub_main_003D098C.
class Unk_main_vtable_005DEE24 : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DEE24(void *heap);
    virtual ~Unk_main_vtable_005DEE24();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();

    void* m_18;   // the heap it was built on
    u8 m_1c;
    u8 m_1d;
    void* m_20;   // block owned by the event
    u8 m_24;
    void* m_28;
    Unk_main_EventCallback m_2c;
    Unk_main_EventCallback m_30;
    Unk_main_vtable_005DEE24* m_34;   // itself
    void* m_38;   // the block of m_20 again
    void* m_3c;
    u16 m_40;
    u16 m_42[3];
    u8 m_48;
    u8 m_49;
    u8 m_4a;
    void* m_4c;
    u8 unk_50[0x10];

    __forceinline void OwnBlock(void *block) {
        if (m_20 == 0) {
            m_20 = block;
        } else {
            sub_00126174(0, 0, 0);
        }
    }
    __forceinline void SetStep(u8 kind, Unk_main_EventCallback a, Unk_main_EventCallback b, void *block, u16 first) {
        OwnBlock(block);
        m_1c = kind;
        m_49 = 1;
        m_2c = a;
        m_30 = b;
        m_34 = this;
        m_38 = block;
        m_40 = first;
        for (s32 i = 0; i < 3; i++) {
            m_42[i] = 0;
        }
    }
    __forceinline void SetStepWork(u8 kind, Unk_main_EventCallback a, Unk_main_EventCallback b, void *block, Unk_main_EventWork54 *work, u16 first) {
        OwnBlock(block);
        m_1c = kind;
        m_49 = 1;
        m_28 = work;
        m_2c = a;
        m_30 = b;
        m_34 = this;
        m_38 = block;
        m_3c = work;
        m_40 = first;
        for (s32 i = 0; i < 3; i++) {
            m_42[i] = 0;
        }
    }
    __forceinline void SetEmptyStep(u8 kind, Unk_main_EventCallback a, Unk_main_EventCallback b, void *block) {
        if (m_20 != 0) {
            sub_00126174(0, 0, 0);
        }
        m_1c = kind;
        m_49 = 1;
        m_2c = a;
        m_30 = b;
        m_34 = this;
        m_38 = block;
    }
};

#endif
