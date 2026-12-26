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

//! 0x00339364 sub_main_00339364
extern "C" void sub_main_00339364(Unk_sub_main_00339364_Obj *obj, Unk_sub_main_00339364_Buffer *buf) {
    Unk_sub_main_00339364_Obj*obj_c2 = obj;
    Unk_sub_main_00339364_Obj*obj_c = obj_c2;
    u32 num = obj_c->m_24;
    u32 vertices = num * 6;
    
    s16 size = CloseUniforms(obj_c->m_88, num);
    sub_00145334(buf->m_10 + buf->m_1c, obj_c->m_88, size);
    buf->m_1c += size >> 2;
    obj_c->m_24 = 0;
    if (obj_c->m_690 != 0) {
        u32 size2 = CloseUniforms(obj_c->m_278, obj_c->m_27);
        if (buf->m_24 != 0) {
            sub_00145334(buf->m_10 + buf->m_1c, obj_c->m_278, size2);
            buf->m_1c += size2 >> 2;
        } else {
            buf->m_24 = buf->m_1c;
            if (obj_c->m_27 > 4) {
                buf->m_10[buf->m_1c] = 0x80000027;
                buf->m_10[buf->m_1c + 1] = 0xF02C0;
                buf->m_1c += 2;
                buf->m_10[buf->m_1c] = obj_c->m_278[4][3];
                buf->m_10[buf->m_1c + 1] = UniformHeader(obj_c->m_27 * 4 - 16);
                buf->m_1c += 2;
                sub_00145334(buf->m_1c + buf->m_10, obj_c->m_278[5], size2 - 0x50);
                buf->m_1c += (size2 - 0x50) >> 2;
            }
        }
        u8 rest = obj_c->m_27 - 4;
        if (rest != 0) {
            obj_c->m_674[0] = obj_c->m_674[rest];
            obj_c->m_674[1] = obj_c->m_674[rest + 1];
            obj_c->m_674[2] = obj_c->m_674[rest + 2];
            const Vec4 &src = obj_c->m_674[rest + 3];
            Vec4 &dst = obj_c->m_674[3];
            const Vec4 & src_t42 = src;
            CopyBlockTo<f32, 3>(&dst.x, &src.x);
            dst.w = src_t42.w;
            obj_c->m_690 = 1;
        } else {
            obj_c->m_690 = 0;
            obj_c->m_278[0][3] = obj_c->m_278[0][2];
        }
        obj_c->m_664 = 3.0f;
        obj_c->m_27 = 4;
    }
    if (obj_c->m_26 != 0) {
        Unk_sub_main_00339364_Obj * obj_in = obj_c;
        u8* p_2622 = &obj_in->m_26;
        u32 size3 = CloseUniforms(obj_in->m_448, (*p_2622));
        
        sub_00145334(buf->m_10 + buf->m_1c, obj_in->m_448, size3);
        buf->m_1c += size3 >> 2;
        (*p_2622) = 0;
    }
    u32 extra = vertices > 0x10 ? vertices * 2 - 0x20 : 0;
    u32 *p = buf->m_10 + buf->m_1c;
    *p++ = ((u32) (((extra + obj_c->m_680) & 0xFFF) >= 0xFE0 ? 0x20 : 0)) | 0x80000000;
    *p++ = 0xF0227;
    *p++ = vertices;
    *p++ = 0xF0228;
    buf->m_1c = p - buf->m_10;
    sub_00145334(buf->m_10 + buf->m_1c, &data_005B0A80, 0x40);
    buf->m_1c += 0x10;
}
