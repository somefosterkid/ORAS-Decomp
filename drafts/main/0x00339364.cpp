//@flags: fpreg
//! 0x00339364 sub_main_00339364
#include "types.h"
#include "MathTypes.h"
#include "InlineCopy.h"
#include "gdata/main.h"
#include "main/Unk_sub_main_00339364.h"

extern "C" s32 sub_00145334(void *dst, const void *src, u32 size);

static __forceinline u32 UniformHeader(u32 count) {
    return 0xF02C1 | ((count - 1) << 20);
}

static __forceinline u32 CloseUniforms(u32 (*block)[4], u32 num) {
    u32 count = num * 4;
    u32 first = block[0][3];
    block[0][3] = UniformHeader(count);
    block[0][2] = first;
    block[num][3] = 0;
    return count * 4 + 0x10;
}

extern "C" void sub_main_00339364(Unk_sub_main_00339364_Obj *obj, Unk_sub_main_00339364_Buffer *buf) {
    u32 num = obj->m_24;
    u32 vertices = num * 6;
    u32 num_in = num;
    u32 size = CloseUniforms(obj->m_88, num_in);
    sub_00145334(buf->m_10 + buf->m_1c, obj->m_88, size);
    buf->m_1c += size >> 2;
    obj->m_24 = 0;
    if (obj->m_690 != 0) {
        u32 size2 = CloseUniforms(obj->m_278, obj->m_27);
        if (buf->m_24 != 0) {
            sub_00145334(buf->m_10 + buf->m_1c, obj->m_278, size2);
            buf->m_1c += size2 >> 2;
        } else {
            buf->m_24 = buf->m_1c;
            if (obj->m_27 > 4) {
                buf->m_10[buf->m_1c] = 0x80000027;
                buf->m_10[buf->m_1c + 1] = 0xF02C0;
                buf->m_1c += 2;
                buf->m_10[buf->m_1c] = obj->m_278[4][3];
                buf->m_10[buf->m_1c + 1] = UniformHeader(obj->m_27 * 4 - 16);
                buf->m_1c += 2;
                sub_00145334(buf->m_10 + buf->m_1c, obj->m_278[5], size2 - 0x50);
                buf->m_1c += (size2 - 0x50) >> 2;
            }
        }
        u8 rest = obj->m_27 - 4;
        if (rest != 0) {
            obj->m_674[0] = obj->m_674[rest];
            obj->m_674[1] = obj->m_674[rest + 1];
            obj->m_674[2] = obj->m_674[rest + 2];
            Vec4 &dst = obj->m_674[3];
            const Vec4 &src = obj->m_674[rest + 3];
            CopyBlockTo<f32, 3>(&dst.x, &src.x);
            dst.w = src.w;
            obj->m_690 = 1;
        } else {
            obj->m_690 = 0;
            obj->m_278[0][3] = obj->m_278[0][2];
        }
        obj->m_664 = 3.0f;
        obj->m_27 = 4;
    }
    if (obj->m_26 != 0) {
        Unk_sub_main_00339364_Obj * obj_in = obj;
        u32 size3 = CloseUniforms(obj_in->m_448, obj_in->m_26);
        u32 size3_in = size3;
        sub_00145334(buf->m_10 + buf->m_1c, obj_in->m_448, size3_in);
        buf->m_1c += size3 >> 2;
        obj_in->m_26 = 0;
    }
    u32 extra = vertices > 0x10 ? vertices * 2 - 0x20 : 0;
    u32 *p = buf->m_10 + buf->m_1c;
    *p++ = ((u32) (((extra + obj->m_680) & 0xFFF) >= 0xFE0 ? 0x20 : 0)) | 0x80000000;
    *p++ = 0xF0227;
    *p++ = vertices;
    *p++ = 0xF0228;
    buf->m_1c = p - buf->m_10;
    sub_00145334(buf->m_10 + buf->m_1c, &data_005B0A80, 0x40);
    buf->m_1c += 0x10;
}
