//@flags: fpreg
//! DllField:0x00055BB8 sub_DllField_00055BB8
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/Unk_DllField_Load55BB8.h"

extern "C" const Unk_Param55BB8 data_DllField_000F808C;

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_Heap55BB8 *sub_DllField_00000278(s32 id);
extern "C" Unk_Obj0C55BB8 *sub_DllField_00000280(void *mem, Unk_main_Heap *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000360(Unk_Field55BB8 *field);
extern "C" u32 sub_DllField_000004A8(Unk_Field55BB8 *field);
extern "C" Unk_Sys55BB8 *sub_DllField_00001048(void);
extern "C" Unk_Obj28_55BB8 *sub_DllField_00001220(void *mem, Unk_Msg55BB8 *src, Unk_main_Heap *heap);
extern "C" void sub_DllField_00001358(Unk_Fx55BB8 *fx, Unk_Req55BB8 *req);
extern "C" void sub_DllField_00001988(Unk_Fx55BB8 *fx, Unk_main_Heap *heap, u32 id, s32 flag);
extern "C" s32 sub_DllField_00001990(Unk_Fx55BB8 *fx, Unk_Msg55BB8 **msg);
extern "C" void sub_DllField_00001998(Unk_Fx55BB8 *fx, u32 id);
extern "C" s32 sub_DllField_000029F8(Unk_Fx55BB8 *fx, u32 id);
extern "C" Unk_Obj94_55BB8 *sub_DllField_00002A00(void *mem, Unk_Param55BB8 *param);
extern "C" s32 sub_DllField_0007E8A4(Unk_Obj19C55BB8 *obj, Unk_Pos55BB8 *pos);
extern "C" Unk_Fx55BB8 *sub_DllField_0008886C(Unk_Mgr55BB8 *mgr);

static __forceinline void * Call1(const s32 &a0, Unk_Heap55BB8 * const &a1) { return sub_DllField_000001F8(a0, a1); }
extern "C" s32 sub_DllField_00055BB8(Unk_Self55BB8 *self, FieldScriptArgs *args) {
    Unk_Pos55BB8 pos;
    pos.x = static_cast<f32>(static_cast<s32>(args->m_word[1]));
    pos.y = static_cast<f32>(static_cast<s32>(args->m_word[2]));
    s32 kind = args->m_word[3];
    s32 prio = args->m_word[4] != 0;
    s32 mode = args->m_word[5] != 0;
    s32 talk = args->m_word[6] != 0;
    Unk_Msg55BB8 *src = 0;
    Unk_Heap55BB8 *heap = sub_DllField_00000278(8);
    Unk_Heap55BB8 *tmpHeap = sub_DllField_00000278(9);
    Unk_Sys55BB8 *sys = sub_DllField_00001048();
    Unk_Field55BB8 *field = sys->m_c;
    {
        Unk_Anim55BB8 *anim = self->m_44->m_90;
        Unk_Buf55BB8 *buf = &sys->m_1c->m_88;
        Unk_Mgr55BB8 *mgr = field->m_48;
        u16 *step = &anim->m_step;
        if (talk) {
            if (buf->m_0) {
                src = buf->m_0->m_4;
            } else {
                sub_DllField_00000330(0, 0, 0);
            }
        }
        switch (*step) {
        case 0:
            {
                u32 a = sub_DllField_000004A8(field);
                u32 b = sub_DllField_00000360(field);
                u32 c = field->m_48->m_100->m_ae4;
                {
                    Unk_Work55BB8 * *g_c = &buf->m_c;
                    u32 c_in = c;
                    if ((*g_c)) {
                        sub_DllField_00000330(0, 0, 0);
                        if (buf->m_c) {
                            delete buf->m_c;
                            buf->m_c = 0;
                        }
                    }
                    Unk_Work55BB8 *work = new (heap) Unk_Work55BB8;
                    Unk_Buf55BB8 * buf_in = buf;
                    s32 order = -2;
                    s32 turnMode = 0;
                    buf_in->m_c = work;
                    work->m_c = 0;
                    if (mode) {
                        turnMode = 2;
                    }
                    if (prio) {
                        order = -1;
                    }
                    void *mem = Call1(0xC, heap);
                    if (mem) {
                        work->m_0 = sub_DllField_00000280(mem, tmpHeap);
                    } else {
                        work->m_0 = 0;
                    }
                    Unk_Param55BB8 param = data_DllField_000F808C;
                    param.m_0 = heap;
                    param.m_4 = tmpHeap;
                    param.m_8 = work->m_0;
                    param.m_c = a;
                    Unk_Msg55BB8 * src_in = src;
                    param.m_10 = b;
                    param.m_14 = c_in;
                    param.m_1c.Set(0.0f, 0.0f, 0.0f);
                    param.m_28 = 1.0f;
                    param.m_2c = 1.0f;
                    param.m_30.Set(0.0f, 0.0f, 0.0f);
                    param.m_48 = kind;
                    param.m_4c = pos;
                    param.m_5c = order;
                    param.m_54 = turnMode;
                    if (sub_DllField_0007E8A4(field->m_48->m_19c, &param.m_4c) == 0xB) {
                        param.m_64 = 1;
                    }
                    void *mem2 = sub_DllField_000001F8(0x94, heap);
                    work->m_4 = mem2 ? sub_DllField_00002A00(mem2, &param) : 0;
                    if (src_in) {
                        void *mem3 = sub_DllField_000001F8(0x28, heap);
                        work->m_8 = mem3 ? sub_DllField_00001220(mem3, src_in, heap) : 0;
                        return 1;
                    }
                    Unk_Key55BB8 key = anim->m_2c;
                    Unk_Fx55BB8 *fx = sub_DllField_0008886C(mgr);
                    if (!sub_DllField_000029F8(fx, key.m_0)) {
                        s32 val = 0;
                        sub_DllField_00001988(fx, heap, key.m_0, val);
                        work->m_c = 1;
                    }
                    {
                        Unk_Req55BB8 req(0x10, key);
                        req.m_10 = heap->vf13();
                        req.m_1c = 4;
                        req.m_18 = heap;
                        req.m_20 = &work->m_10;
                        req.m_24 = 0;
                        sub_DllField_00001358(fx, &req);
                    }
                    *step = 1;
                    break;
                }
            }
        case 1:
            {
                Unk_Work55BB8 *work = buf->m_c;
                if (!work) {
                    sub_DllField_00000330(0, 0, 0);
                }
                Unk_Fx55BB8 *fx = sub_DllField_0008886C(mgr);
                if (!sub_DllField_00001990(fx, &work->m_10)) {
                    break;
                }
                u32 id = anim->m_2c.m_0;
                if (work->m_c) {
                    sub_DllField_00001998(fx, id);
                }
                void *mem = sub_DllField_000001F8(0x28, heap);
                work->m_8 = mem ? sub_DllField_00001220(mem, work->m_10, heap) : 0;
                *step = 0;
                return 1;
            }
        default:
            sub_DllField_00000330(0, 0, 0);
            break;
        }
    }
    return 0;
}
