//! 0x001ECB70 sub_main_001ECB70
#include "types.h"
#include "main/Unk_sub_001ECB70.h"

extern "C" void sub_00126174(int, int, int);
extern "C" void *sub_main_001235A8(u32 size, void *heap);
extern "C" void sub_main_001D6C74(Unk_001ECB70_Dest *dst);
extern "C" void sub_main_003675F4(Unk_001ECB70_Dest *dst, void *arg, const f32 *src);
extern "C" Unk_001ECB70_Obj88 *sub_main_00462E6C(void *mem);
extern "C" s32 sub_main_004EA2A8(Unk_001ECB70_Param *p);
extern "C" s32 sub_main_004EA29C(Unk_001ECB70_Param *p);
extern "C" void sub_main_00462DB8(Unk_001ECB70_Obj88 *obj, s32 value);
extern "C" void sub_main_00462DA0(Unk_001ECB70_Obj88 *obj, s32 value);
extern "C" void sub_main_0012FF84(u8 *dst, const u8 *src);
extern "C" void sub_main_0048AC40(s32 a, s32 b, u8 *out);
extern "C" void sub_main_001DF7C0(Unk_001ECB70_Dest *dst, void *heap);
extern "C" void sub_main_00300CDC(u8 *dst, const u8 *src, u32 size);
extern "C" Unk_001ECB70_Obj1C *sub_main_001129FC(void *mem, void *heap);
extern "C" void sub_main_003B6024(Unk_001ECB70_Obj1C *obj, const u8 *data);
extern "C" Unk_001ECB70_Obj180 *sub_main_00465294(void *mem);
extern "C" void sub_main_00464B20(Unk_001ECB70_Obj180 *obj, const u8 *data);
extern "C" Unk_001ECB70_Obj38 *sub_main_001F0558(void *mem, void *heap);
extern "C" void sub_main_001F0228(Unk_001ECB70_Obj38 *obj, const Unk_001ECB70_Slot *data);
extern "C" void sub_main_001F0380(Unk_001ECB70_Obj38 *obj, void *heap);

static __forceinline void Copy8(f32 *d, const f32 *s)
{
    f32 a = s[0], b = s[1], c = s[2], e = s[3], f = s[4], g = s[5], h = s[6], i = s[7];
    d[0] = a;
    d[1] = b;
    d[2] = c;
    d[3] = e;
    d[4] = f;
    d[5] = g;
    d[6] = h;
    d[7] = i;
}

static __forceinline void SetPairs(Unk_001ECB70_Dest *dst, const Unk_001ECB70_Data *data)
{
    dst->m_130 = data->m_1B0;
    dst->m_128 = data->m_1A8;
}

static inline void Part_sub_main_001ECB70(Unk_001ECB70_Dest *dst) {
    if (dst->m_5C[0]->m_C != 0x18 && dst->m_5C[0]->m_C != 0x19) {
    } else {
        u8 kind;
        switch (dst->m_b.m_B) {
        default:
            sub_00126174(0, 0, 0);
        case 8:
            kind = 7;
            dst->m_b.m_8 = kind;
            dst->m_b.m_B = kind;
            dst->m_b.m_A = kind;
            break;
        case 0xC:
            dst->m_b.m_8 = 0xA;
            dst->m_b.m_B = 0xA;
            dst->m_b.m_A = 0xA;
            break;
        case 0xD:
            dst->m_b.m_8 = 0xB;
            dst->m_b.m_B = 0xB;
            dst->m_b.m_A = 0xB;
            break;
        case 0x2D:
            dst->m_b.m_8 = 0x1E;
            dst->m_b.m_B = 0x1E;
            dst->m_b.m_A = 0x1E;
            break;
        case 0x2E:
            dst->m_b.m_8 = 0x1F;
            dst->m_b.m_B = 0x1F;
            dst->m_b.m_A = 0x1F;
            break;
        }
        for (s32 i = 0; i < 4; i++) {
            s32 state = dst->m_6C[i]->m_20;
            switch (state) {
            case 0x20:
                dst->m_6C[i]->m_20 = 0x22;
                break;
            case 0xFFFF:
                break;
            default:
                sub_00126174(0, 0, 0);
                break;
            }
        }
        switch (dst->m_2C.m_4) {
        case 0xD:
            dst->m_2C.m_4 = 0x1D;
            break;
        case 0xE:
            dst->m_2C.m_4 = 0x1E;
            break;
        case 0x1E:
            dst->m_2C.m_4 = 0x33;
            break;
        case 0xF:
            dst->m_2C.m_4 = 0x25;
            break;
        case 0x1F:
            dst->m_2C.m_4 = 0x34;
            break;
        case 0x20:
            dst->m_2C.m_4 = 0x35;
            break;
        default:
            dst->m_2C.m_4 = 0x1D;
            sub_00126174(0, 0, 0);
            break;
        }
        for (s32 i = 0; i < 4; i++) {
            Unk_001ECB70_Obj38 *o = dst->m_6C[i];
            u16 id = o->m_12;
            if (id != 0xA1 && id == 0xA0) {
                o->m_12 = 0x6D;
            } else if (id == 0xA1) {
                o->m_12 = 0x6E;
            }
        }
    }
}
extern "C" bool sub_main_001ECB70(Unk_001ECB70_Source *src, Unk_001ECB70_Dest *dst, Unk_001ECB70_Param *param)
{
    if (!(!src->m_C)) {
        sub_main_001D6C74(dst);
        sub_main_003675F4(dst, src->m_4, src->m_8->m_1B8);
        dst->m_4B = 1;
        SetPairs(dst, src->m_8);
        const Unk_001ECB70_Data *data = src->m_8;
        Copy8(dst->m_4, data->m_1B8);
        dst->m_24 = data->m_1D8;
        s32 h7 = data->m_1DC;
        dst->m_28 = h7;
        dst->m_b.m_1D = 1;
        dst->m_b.m_9 = 0;
        Unk_001ECB70_Data * h6 = src->m_8;
        data = h6;
        s16 h0 = data->m_1F4;
        Unk_001ECB70_Triple h2 = data->m_1E0;
        dst->m_40 = (u8)h0;
        dst->m_38 = data->m_1EC;
        dst->m_2C = h2;
        void *mem = sub_main_001235A8(8, src->m_0);
        dst->m_88 = mem ? sub_main_00462E6C(mem) : 0;
        dst->m_88->v_8(src->m_8->m_1F8);
        if (param) {
            sub_main_00462DB8(dst->m_88, sub_main_004EA2A8(param));
            u32 h1 = sub_main_004EA29C(param);
            sub_main_00462DA0(dst->m_88, h1);
        }
        u8 * arg1_0 = dst->m_9B;
        sub_main_0012FF84(arg1_0, src->m_8->m_1FC);
        u8 h3 = src->m_8->m_204;
        dst->m_0 = h3;
        dst->m_1 = src->m_8->m_205;
        dst->m_49 = src->m_8->m_206;
        dst->m_B0 = src->m_8->m_207;
        dst->m_B1 = src->m_8->m_208;
        if (src->m_8->m_193 == 1) {
            sub_main_0048AC40(0x1E, 0x1E, &dst->m_b.m_8);
        } else if (src->m_8->m_193 == 2) {
            sub_main_0048AC40(0x1F, 0x1F, &dst->m_b.m_8);
        }
        dst->m_114 = src->m_8->m_20A;
        dst->m_4A = src->m_8->m_20C;
        s32* p_21062 = &src->m_8->m_210;
        dst->m_124 = (*p_21062);
        sub_main_001DF7C0(dst, src->m_0);
        sub_main_00300CDC(dst->m_120, src->m_8->m_214, 0xC00);
        for (s32 i = 0; i < 4; i++) {
            if (!(src->m_8->m_E14[i].m_0)) {
            } else {
                void *p = sub_main_001235A8(0x1C, src->m_0);
                dst->m_4C[i] = p ? sub_main_001129FC(p, src->m_0) : 0;
                sub_main_003B6024(dst->m_4C[i], src->m_8->m_E14[i].m_4);
            }
            if (src->m_8->m_2694[i].m_0) {
                void *p = sub_main_001235A8(0x180, src->m_0);
                dst->m_5C[i] = p ? sub_main_00465294(p) : 0;
                sub_main_00464B20(dst->m_5C[i], src->m_8->m_2694[i].m_1);
            }
        }
        for (s32 i = 0; i < 4; i++) {
            void * h5 = src->m_0;
            void *p = sub_main_001235A8(0x38, h5);
            dst->m_6C[i] = p ? sub_main_001F0558(p, src->m_0) : 0;
            Unk_001ECB70_Obj38 * h4 = dst->m_6C[i];
            sub_main_001F0228(h4, &src->m_8->m_2C58[i]);
            sub_main_001F0380(dst->m_6C[i], src->m_0);
        }
        Part_sub_main_001ECB70(dst);
        return true;
    }
    return false;
}
