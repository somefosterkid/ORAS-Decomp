//! DllPhotoSaverSecretBase:0x00001160 sub_DllPhotoSaverSecretBase_00001160
#include "types.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_00003394.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_Jpeg.h"

extern "C" void sub_DllPhotoSaverSecretBase_00000200(void *allocation);
extern "C" void *sub_DllPhotoSaverSecretBase_00000218(void *self);
extern "C" void *sub_DllPhotoSaverSecretBase_00000308(void *device, u32 size, s32 alignment);
extern "C" u32 sub_DllPhotoSaverSecretBase_00000310(s32 a0);
extern "C" void sub_DllPhotoSaverSecretBase_00000318(Unk_DllPhotoSaverSecretBase_JpegEncoder *encoder, void *buffer, u32 size, s32 a3);
extern "C" u32 sub_DllPhotoSaverSecretBase_00000320(Unk_DllPhotoSaverSecretBase_JpegEncoder *encoder, void *dst, u32 dstSize, const u32 *src,
                                                  u32 width, u32 height, s32 a6, s32 a7, s32 a8, s32 a9);
extern "C" u32 sub_DllPhotoSaverSecretBase_00000328();
extern "C" void sub_DllPhotoSaverSecretBase_00000330(Unk_DllPhotoSaverSecretBase_JpegDecoder *decoder, void *buffer, u32 size);
extern "C" void *sub_DllPhotoSaverSecretBase_00000338(void *a0, s32 a1, s32 index);
extern "C" void sub_DllPhotoSaverSecretBase_00000340(Unk_DllPhotoSaverSecretBase_JpegDecoder *decoder, void *dst, u32 dstSize, void *src,
                                                   u32 srcSize, u32 width, u32 height, s32 a7, s32 a8);

static __forceinline u32 Value1(u64 size_1) { if (size_1 == ( u32 ) size_1) return ( u32 ) size_1; return 0; }
static __forceinline u32 ImageSize_00001160(const u32 &width, u32 height)
{
    u64 size = (u64)4 * width * height;
    return Value1(size);
}

extern "C" void sub_DllPhotoSaverSecretBase_00001160(Unk_DllPhotoSaverSecretBase_vtable_00003394 *self, u32 *pixels, s32 index)
{
    s32 index_s = index;
    void *encoderBuffer;
    void *encoderBuffer_c;
    if (pixels == 0) {
        return;
    }
    if (!(index_s < 0)) {
        for (u32 i = 0; i < 0x20000; i++) {
            pixels[i] |= 0xFF;
        }
        Unk_DllPhotoSaverSecretBase_Env *env = static_cast<Unk_DllPhotoSaverSecretBase_Env *>(self->m_74);
        const u32 width = 0x100;
        const u32 height = 0x200;
        const u32 workSize = 0xE000;
        void *device = env->m_8;
        void *heap = env->m_4;
        u32 width_c = width;
        void *work = sub_DllPhotoSaverSecretBase_00000308(device, workSize, 0x200);
        Unk_DllPhotoSaverSecretBase_JpegEncoder *encoder = new (heap) Unk_DllPhotoSaverSecretBase_JpegEncoder;
        u32 encoderSize = sub_DllPhotoSaverSecretBase_00000310(0);
        encoderBuffer = sub_DllPhotoSaverSecretBase_00000308(device, encoderSize, 0x80);
        encoderBuffer_c = encoderBuffer;
        u32 encoderSize_in = encoderSize;
        sub_DllPhotoSaverSecretBase_00000318(encoder, encoderBuffer_c, encoderSize_in, 0);
        encoder->SetUnk18(width_c);
        void * work_c = work;
        u32 r_ = sub_DllPhotoSaverSecretBase_00000320(encoder, work_c, workSize, pixels, width_c, height, 0x50, 2, 8, 0);
        u32 jpegSize = r_;
        encoder->Finalize();
        sub_DllPhotoSaverSecretBase_00000200(encoderBuffer_c);
        delete encoder;
        u32 imageSize = ImageSize_00001160(width_c, r_);
        Unk_DllPhotoSaverSecretBase_JpegDecoder *decoder = new (heap) Unk_DllPhotoSaverSecretBase_JpegDecoder;
        u32 decoderSize = sub_DllPhotoSaverSecretBase_00000328();
        void *decoderBuffer = sub_DllPhotoSaverSecretBase_00000308(device, decoderSize, 0x80);
        sub_DllPhotoSaverSecretBase_00000330(decoder, decoderBuffer, decoderSize);
        decoder->SetUnk8(width_c);
        void *dst = sub_DllPhotoSaverSecretBase_00000338(sub_DllPhotoSaverSecretBase_00000218(self), 0, index);
        sub_DllPhotoSaverSecretBase_00000340(decoder, dst, imageSize, work_c, jpegSize, width_c, height, 6, 0);
        decoder->Finalize();
        sub_DllPhotoSaverSecretBase_00000200(decoderBuffer);
        delete decoder;
        sub_DllPhotoSaverSecretBase_00000200(work_c);
    }
}
