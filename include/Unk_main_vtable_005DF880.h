#ifndef UNK_MAIN_VTABLE_005DF880_H
#define UNK_MAIN_VTABLE_005DF880_H

#include "HeapNew.h"
#include "Unk_PixelRgba8.h"
#include "Unk_main_vtable_005DF718.h"

// Save request for a picture pair (left and right eye).
struct Unk_main_vtable_005DF880 : Unk_main_vtable_005DF718 {
    Unk_main_vtable_005DF880();  // 0x00416C74
    virtual ~Unk_main_vtable_005DF880();

    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return AllocDefault(heap, size); }

    void Reset() {
        m_19 = 1;
        m_14 = 0x50;
        m_18 = 3;
    }

    void SetPictures(const Unk_PixelRgba8 *left, const Unk_PixelRgba8 *right, Unk_PictureSize size, u8 format);  // 0x00416C58
    bool Save();  // 0x00416908
    void SetQuality(u32 quality);         // one instruction: armlink put it in place of the call
    const wchar_t *GetFileName() const;   // same

    u32 m_14;  // JPEG quality
    u8 m_18;
    u8 m_19;
    const Unk_PixelRgba8 *m_1c;
    const Unk_PixelRgba8 *m_20;
    Unk_PictureSize m_24;
    u8 m_2c;
    f32 m_30;
    wchar_t *m_34;
};

#endif
