#ifndef INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_JPEG_H
#define INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_JPEG_H
#include <stddef.h>
#include "types.h"
extern "C" void *sub_DllPhotoSaverSecretBase_00000180(size_t size, void *heap);
// what m_74 of the view points to (offsets touched only)
struct Unk_DllPhotoSaverSecretBase_Env {
    u32 unk_0;
    void *m_4;
    void *m_8;
};
// 0x100-byte JPEG encoder object
struct Unk_DllPhotoSaverSecretBase_JpegEncoder {
    static __forceinline void *operator new(size_t size, void *heap) throw()
    {
        return sub_DllPhotoSaverSecretBase_00000180(size, heap);
    }
    __forceinline Unk_DllPhotoSaverSecretBase_JpegEncoder() { m_4 = false; }
    __forceinline ~Unk_DllPhotoSaverSecretBase_JpegEncoder() { Finalize(); }
    __forceinline void Finalize() { m_4 = false; }
    __forceinline void SetUnk18(u32 value)
    {
        if (m_4) {
            m_18 = value;
        }
    }
    u32 unk_0;
    bool m_4;
    u8 unk_5[0x13];
    u32 m_18;
    u8 unk_1C[0xE4];
};
// 0x10-byte JPEG decoder object
struct Unk_DllPhotoSaverSecretBase_JpegDecoder {
    static __forceinline void *operator new(size_t size, void *heap) throw()
    {
        return sub_DllPhotoSaverSecretBase_00000180(size, heap);
    }
    __forceinline Unk_DllPhotoSaverSecretBase_JpegDecoder() { m_4 = false; }
    __forceinline ~Unk_DllPhotoSaverSecretBase_JpegDecoder() { Finalize(); }
    __forceinline void Finalize() { m_4 = false; }
    __forceinline void SetUnk8(u32 value)
    {
        if (m_4) {
            m_8 = value;
        }
    }
    u32 unk_0;
    bool m_4;
    u8 unk_5[0x3];
    u32 m_8;
    u32 unk_C;
};
#endif
