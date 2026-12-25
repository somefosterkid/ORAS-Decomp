//@flags: fpreg
//! 0x00472324 sub_main_00472324
#include "types.h"
#include "main/Unk_main_00472324.h"
#include "main/sub_main_0012FC88.h"

extern "C" void *sub_main_001235A8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" Unk_main_0039D2B8Obj *sub_main_0039D2B8(void *obj);
extern "C" void sub_main_0039D974(Unk_main_0039DE78Obj *obj, void *a1, s32 a2, s32 *a3, s32 a4, s32 a5);
extern "C" void sub_main_0039C5F4(Unk_main_0039D2B8Obj *obj, Unk_main_00395220Env *env, void *a2, Unk_main_0039DE78Obj *a3, s32 a4);
extern "C" void sub_main_00391FA8(void *sink, Unk_main_0039D2B8Obj *obj, u32 a2, u32 a3);
extern "C" void sub_main_0038FB10(void *sink, Unk_main_0039D2B8Obj *obj, s32 a2);
extern "C" void sub_main_003C370C(void *obj, Unk_main_00472324Vec *out, u32 joint);
extern "C" void sub_main_0039C1E8(Unk_main_0039D2B8Obj *obj, Unk_main_00472324Vec *pos);
extern "C" void sub_main_0039D210(Unk_main_0039D2B8Obj *obj, Unk_main_00472324Vec *scale);

static __forceinline Unk_main_00472324Vec Add(const Unk_main_00472324Vec &a, const Unk_main_00472324Vec &b) {
    Unk_main_00472324Vec r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline void SetAll(Unk_main_00472324Vec *v, f32 s) {
    v->x = s;
    v->y = s;
    v->z = s;
}

static __forceinline u32 Value1(f32 val_1, const f32 frames_1) { return ( u32 ) ( val_1 * frames_1 ); }
static __forceinline f32 Ratio(const Unk_main_00472324Obj *self) {
    const f32 frames = (f32)self->m_3ec;
    u32 percent = Value1(self->m_3f0, frames);
    f32 ratio = (f32)percent * 0.01f;
    f32 rest = ratio - 1.0f;
    return 1.0f + rest * 0.5f;
}
//! 0x00472324 sub_main_00472324
extern "C" void sub_main_00472324(Unk_main_00472324Obj *self, u32 type, void *sink, u32 a3, u32 a4, s32 a5) {
    Unk_main_00472324Obj *work;
    Unk_main_0039D2B8Obj *ctx;
    Unk_main_0039DE78Obj *obj;
    f32 rate;
    s32 index;
    s32 slot;
    s32 res;
    work = self;
    if (!(work->m_336)) {
        return;
    }
    if (work->m_2b4 == 0) {
        work->m_2bc = sink;
        ctx = (Unk_main_0039D2B8Obj *)sub_main_001235A8(sizeof(Unk_main_0039D2B8Obj), work->m_00c->m_4);
        if (ctx != 0) {
            ctx = sub_main_0039D2B8(ctx);
        }
        work->m_2b4 = ctx;
        obj = (Unk_main_0039DE78Obj *)sub_main_001235A8(sizeof(Unk_main_0039DE78Obj), work->m_00c->m_4);
        if (obj != 0) {
            obj = sub_main_0039DE78(obj, 0, 0, 0, 1, 0);
        }
        work->m_2b8 = obj;
        rate = 1.0f;
        switch (type) {
        case 1:
            index = 5;
            slot = index;
            rate = 3.0f;
            break;
        case 3:
            index = 4;
            slot = 5;
            rate = 4.0f;
            break;
        case 4:
            index = 3;
            slot = 5;
            rate = 2.0f;
            break;
        case 5:
        case 6:
            rate = 2.0f;
            index = 2;
            slot = 1;
            break;
        case 2:
            index = 1;
            slot = 1;
            rate = 5.0f;
            break;
        case 0:
        default:
            sub_main_0014EA9C(0, 0, 0);
            index = 1;
            break;
        }
        s32 ids[3];
        ids[0] = 0x2010000;
        ids[1] = 0x2010000;
        ids[2] = 0x2010000;
        res = sub_main_0012FC88(&work->m_448->m_14, index);
        sub_main_0039D974(work->m_2b8, work->m_010, res, ids, 0, 2);
        sub_main_0039C5F4(work->m_2b4, work->m_00c, work->m_010, work->m_2b8, 0);
        sub_main_00391FA8(work->m_2bc, work->m_2b4, a3, a4);
        if (a5 != -1) {
            sub_main_0038FB10(work->m_2bc, work->m_2b4, a5);
        }
        Unk_main_00472324Vec scale;
        SetAll(&scale, Ratio(work) * rate);
        {
            Unk_main_00472324Vec pos;
            u32 joint;
            if (work->m_341 && work->m_26c && (joint = work->m_258[slot]) != 0) {
                Unk_main_00472324Vec found;
                sub_main_003C370C(work->m_020, &found, joint);
                pos = found;
            } else {
                pos = Add(work->m_228, work->m_234);
            }
            sub_main_0039C1E8(work->m_2b4, &pos);
        }
        sub_main_0039D210(work->m_2b4, &scale);
        work->m_2c0 = 1;
        work->m_2b0 = 0;
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
    return;
}
