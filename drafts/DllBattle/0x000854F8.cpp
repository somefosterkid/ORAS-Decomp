//@flags: fpreg
//! DllBattle:0x000854F8 sub_DllBattle_000854F8
#include "types.h"
#include <new>
#include "DllBattle/Unk_DllBattle_000854F8.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" s32 sub_DllBattle_00000578(void *cursor, void *out, s32 advance);
extern "C" s32 sub_DllBattle_00001C50(void *cursor, void *out, s32 advance);
extern "C" void *sub_DllBattle_00059118(void *a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllBattle_0005BA64(Unk_DllBattle_000854F8_Owner *owner, s32 a);
extern "C" s32 sub_DllBattle_000743FC(Unk_DllBattle_000854F8_Owner *owner, s32 a, s32 b);
extern s32 data_DllBattle_000E355C;

static __forceinline void SetupObj(Unk_DllBattle_000854F8_Obj *obj, const Unk_DllBattle_000854F8_Param &param) {
    Unk_main_Heap *heap = obj->m_b0->m_1c;
    sub_DllBattle_000003E8(&obj->m_cc, &param, 0x15B);
    obj->m_cc.m_40 = 0;
    obj->m_cc.m_60 = 0;
    obj->m_234 = 0;
    obj->m_c0 = 0;
    obj->m_c8 = 0;
    obj->m_23c = 0;
    obj->m_4d = 1;
    obj->m_b4 = new (heap) Unk_DllBattle_00033608_Elem[obj->m_cc.m_c];
    for (s32 i = 0; i < obj->m_cc.m_c; i++) {
        obj->m_b4[i].m_4 = false;
    }
    obj->m_b8 = sub_DllBattle_00059118(obj->m_b0->m_1a0, obj->m_cc.m_0, obj->m_cc.m_4, 0);
    if (obj->m_b8 == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}

extern "C" void sub_DllBattle_000854F8(s32 arg0, void *reader, Unk_DllBattle_000854F8_Owner *owner, Unk_DllBattle_000854F8_Frame *frame) {
    Unk_DllBattle_000854F8_Frame * frame_l = frame;
    void * reader_l = reader;
    u32 index = frame_l->m_c;
    s32 v38, v3a;
    s32 v8, vc, v14, v18, v1c, v20, v24, v28;
    s32 v3c, flag158, flag15a, flag159, multi;
    Unk_DllBattle_000854F8_Triple triple;
    s32 id;
    void * reader_in = reader_l;
    s32 size = frame_l->m_8 - frame_l->m_4;
    sub_DllBattle_00000578(reader_in, &id, 1);
    sub_DllBattle_00000578(reader_in, &v8, 1);
    sub_DllBattle_00000578(reader_in, &vc, 1);
    sub_DllBattle_00000578(reader_in, &v14, 1);
    sub_DllBattle_00000578(reader_in, &v18, 1);
    sub_DllBattle_00000578(reader_in, &v1c, 1);
    sub_DllBattle_00000578(reader_in, &v20, 1);
    sub_DllBattle_00000578(reader_in, &v24, 1);
    sub_DllBattle_00000578(reader_in, &v28, 1);
    sub_DllBattle_00001C50(reader_in, &triple, 1);
    s32 *v38_at = &v38;
    const s32 &k_4 = 1;
    sub_DllBattle_00000578(reader_in, v38_at, k_4);
    s32 *v3a_at = &v3a;
    sub_DllBattle_00000578(reader_in, v3a_at, 1);
    sub_DllBattle_00000578(reader_in, &v3c, 1);
    const s32 &k_5 = 1;
    sub_DllBattle_00000578(reader_in, &multi, 1);
    sub_DllBattle_00000578(reader_in, &flag159, 1);
    sub_DllBattle_00000578(reader_in, &flag158, 1);
    sub_DllBattle_00000578(reader_in, &flag15a, 1);
    if (v38 == v3a) {
        s32 h2 = 0;
        sub_DllBattle_000003A8(h2, h2, h2);
    }
    if (v3c == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    { s32 rc = sub_DllBattle_000743FC(owner, id, 0); id = rc; }
    Unk_DllBattle_000854F8_Param param;
    sub_DllBattle_000003E8(&param, &data_DllBattle_000E355C, sizeof(param));
    param.m_4 = id;
    param.m_8 = v8;
    param.m_c = vc;
    param.m_10 = size;
    param.m_14 = v14;
    param.m_18 = v18;
    param.m_1c = v1c;
    param.m_20 = v20;
    param.m_24 = v24;
    param.m_28 = v28;
    param.m_2c = triple;
    param.m_38 = v38;
    param.m_3a = v3a;
    param.m_3c = v3c;
    {
        f32 k = 0.0f;
        f32 k_2 = 0.0f;
        f32 k_3 = 0.0f;
        param.m_48.Set(k, k_2, k_3);
    }
    param.m_68.Set(0.0f, 0.0f, 0.0f);
    param.m_74.Set(0.0f, 0.0f, 0.0f);
    param.m_88.Set(0.0f, 0.0f, 0.0f);
    param.m_94.Set(0.0f, 0.0f, 0.0f);
    param.m_a0.Set(1.0f, 1.0f, 1.0f);
    {
        float k0 = 1.0f;
        param.m_ac.Set(k0, 1.0f, 1.0f);
    }
    param.m_cc[0].Set(1.0f, 1.0f, 1.0f);
    param.m_cc[1].Set(1.0f, 1.0f, 1.0f);
    f32 h3 = 1.0f;
    param.m_cc[2].Set(1.0f, 1.0f, 1.0f);
    param.m_cc[3].Set(h3, 1.0f, 1.0f);
    f32 h1 = 1.0f;
    param.m_cc[4].Set(h1, 1.0f, 1.0f);
    f32 h0 = 0.0f;
    param.m_11c[0].Set(0.0f, 0.0f, 0.0f);
    param.m_11c[1].Set(0.0f, 0.0f, 0.0f);
    f32 h4 = h0;
    param.m_11c[2].Set(0.0f, h4, 0.0f);
    param.m_11c[3].Set(0.0f, 0.0f, 0.0f);
    param.m_11c[4].Set(0.0f, 0.0f, 0.0f);
    param.m_158 = flag158 != 0;
    param.m_159 = flag159 != 0;
    param.m_15a = flag15a != 0;
    if (index < 5 && owner->m_44c[index] == 0) {
        Unk_main_Heap *heap = owner->m_1c;
        s32 count = (multi != 0) ? sub_DllBattle_0005BA64(owner, 0) : 1;
        owner->m_44c[index] = new (heap) Unk_DllBattle_000854F8_Obj *[count];
        owner->m_460[index] = count;
        for (s32 n = 0; n < count; n++) {
            Unk_DllBattle_000854F8_Obj *obj = new (heap) Unk_DllBattle_000854F8_Obj(owner);
            SetupObj(obj, param);
            owner->m_44c[index][n] = obj;
        }
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}
