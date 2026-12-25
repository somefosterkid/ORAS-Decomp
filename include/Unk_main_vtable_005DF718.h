#ifndef UNK_MAIN_VTABLE_005DF718_H
#define UNK_MAIN_VTABLE_005DF718_H

#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_struct_0040B3F8_C.h"

static __forceinline void *AllocDefault(Unk_main_Heap *heap, const size_t &size) {
    return sub_0012BB30(heap, size, heap->vf7(), 1);
}

// The two words the caller hands to a request (kept only when both are set), passed by value.
struct Unk_WorkArea {
    u32 m_0;
    u32 m_4;
};

// Base of the picture save requests (005DF880: a left and a right picture, 005DF8A0: one picture).
struct Unk_main_vtable_005DF718 {
    Unk_main_vtable_005DF718();
    virtual ~Unk_main_vtable_005DF718();

    void SetTitleId(u32 id);        // 0x0040F5F0
    void SetWork(Unk_WorkArea work);  // 0x0040F604: both or none
    void SetShared(int on);         // 0x0040B3F8

    u32 m_4;
    u32 m_8;
    Unk_main_struct_0040B3F8_C *m_0c;
    u8 m_10;  // the title id was given
};

#endif
