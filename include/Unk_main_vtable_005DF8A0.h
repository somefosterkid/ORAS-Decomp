#ifndef UNK_MAIN_VTABLE_005DF8A0_H
#define UNK_MAIN_VTABLE_005DF8A0_H

#include "HeapNew.h"
#include "Unk_PixelRgba8.h"
#include "Unk_main_vtable_005DF718.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF8A0 : Unk_main_vtable_005DF718 {
    Unk_main_vtable_005DF8A0();
    virtual ~Unk_main_vtable_005DF8A0();

    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return AllocDefault(heap, size); }

    void SetPicture(const Unk_PixelRgba8 *pixels, Unk_PictureSize size, u8 format);  // 0x00417D90
    bool Save();  // 0x00417A40
    void SetQuality(u32 quality);         // one instruction: armlink put it in place of the call
    const wchar_t *GetFileName() const;   // same

    void Reset() {
        m_19 = 1;
        m_14 = 0x50;
        m_18 = 3;
    }

    u32 m_14;  // JPEG quality
    u8 m_18;
    u8 m_19;
    const Unk_PixelRgba8 *m_1c;
    Unk_PictureSize m_20;
    u8 m_28;
    wchar_t *m_2c;
};

#endif
