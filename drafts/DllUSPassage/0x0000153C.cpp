//@flags: fpreg
//! DllUSPassage:0x0000153C sub_DllUSPassage_0000153C
#include "types.h"
#include "DllUSPassage/Unk_DllUSPassage_0000153C.h"

extern "C" Unk_DllUSPassage_153C_Mgr *sub_DllUSPassage_000001A4(Unk_DllUSPassage_153C_Ctx *ctx);
extern "C" void *sub_DllUSPassage_0000023C(u32 size, Unk_main_Heap *heap);
extern "C" Unk_DllUSPassage_153C_Work *sub_DllUSPassage_0000027C(void *mem, s32 a, s32 b, s32 c, s32 d, s32 e);
extern "C" s32 sub_DllUSPassage_00000284(Unk_DllUSPassage_153C_Work *work, void *a, s32 id, Unk_DllUSPassage_153C_Config *config, s32 b, s32 c);
extern "C" void sub_DllUSPassage_0000028C(s32 a, s32 b, s32 c);
extern "C" void *sub_DllUSPassage_00000294(void *mem);
extern "C" void sub_DllUSPassage_0000029C(Unk_DllUSPassage_153C_Work *work, s32 a, s32 b, void *c);
extern "C" u32 sub_DllUSPassage_000002A4(void *res);
extern "C" void *sub_DllUSPassage_000002AC(void *res, u32 index);
extern "C" s32 sub_DllUSPassage_000002B4(void *item, s32 kind);
extern "C" Unk_DllUSPassage_153C_Obj *sub_DllUSPassage_000002BC(void *mem);
extern "C" void sub_DllUSPassage_000002C4(Unk_DllUSPassage_153C_Model *model, Unk_DllUSPassage_153C_Vec3 *out);
extern "C" void sub_DllUSPassage_000002CC(Unk_DllUSPassage_153C_Obj *obj, const Unk_DllUSPassage_153C_Vec3 *pos);
extern "C" void sub_DllUSPassage_000002D4(void *list, Unk_DllUSPassage_153C_Obj *obj, s32 a, s32 b);
extern "C" const char *data_DllUSPassage_00004B5C[];

static __forceinline Unk_DllUSPassage_153C_Work *NewWork(Unk_main_Heap *const &heap)
{
    Unk_DllUSPassage_153C_Work *work = (Unk_DllUSPassage_153C_Work *)sub_DllUSPassage_0000023C(0x40, heap);
    if (work) {
        work = sub_DllUSPassage_0000027C(work, 0, 0, 0, 1, 0);
    }
    return work;
}

static __forceinline void Add(Unk_DllUSPassage_153C_Vec3 &v, f32 x, f32 y, f32 z) {
    v.x += x;
    v.y += y;
    v.z += z;
}

static __forceinline void AddVec(Unk_DllUSPassage_153C_Vec3 &v, const Unk_DllUSPassage_153C_Vec3 &a)
{
    v.x += a.x;
    v.y += a.y;
    v.z += a.z;
}

static __forceinline void AddTo(Unk_DllUSPassage_153C_Vec3 *v, const Unk_DllUSPassage_153C_Vec3 *a, const Unk_DllUSPassage_153C_Vec3 *b)
{
    v->x = a->x + b->x;
    v->y = a->y + b->y;
    v->z = a->z + b->z;
}

static __forceinline Unk_DllUSPassage_153C_Vec3 GetTrans(const Unk_DllUSPassage_153C_Mtx34 &m)
{
    Unk_DllUSPassage_153C_Vec3 t;
    t.x = m.m[0][3];
    t.y = m.m[1][3];
    t.z = m.m[2][3];
    return t;
}

static __forceinline void GetJointPos(Unk_DllUSPassage_153C_Model *const &model, const char *name, Unk_DllUSPassage_153C_Vec3 *out)
{
    s32 index = model->v_5c(name);
    if (index >= 0) {
        sub_DllUSPassage_000002C4(model, out);
        Unk_DllUSPassage_153C_Mtx34 mtx;
        model->v_64(index, &mtx);
        f32 x = mtx.m[0][3];
        f32 y = mtx.m[1][3];
        f32 z = mtx.m[2][3];
        out->x += x;
        out->y += y;
        out->z += z;
    }
}

static __forceinline Unk_DllUSPassage_153C_Obj *NewObj(Unk_main_Heap *heap)
{
    Unk_DllUSPassage_153C_Obj *obj = (Unk_DllUSPassage_153C_Obj *)sub_DllUSPassage_0000023C(0xC8, heap);
    if (obj) {
        obj = sub_DllUSPassage_000002BC(obj);
    }
    return obj;
}

static __forceinline Unk_DllUSPassage_153C_Obj *NewObj2(Unk_main_Heap *const &heap)
{
    Unk_DllUSPassage_153C_Obj *obj = (Unk_DllUSPassage_153C_Obj *)sub_DllUSPassage_0000023C(0xC8, heap);
    if (obj) {
        obj = sub_DllUSPassage_000002BC(obj);
    }
    return obj;
}

static __forceinline void LoadWork0(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline void LoadWork1(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline void LoadWork2(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *const &handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline void LoadWork3(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *const &handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline void LoadWork4(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline void LoadWork5(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline void LoadWork6(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *const &handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline void LoadWork7(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *const &handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 GetInfo0(void *res, u32 i, s32 kind)
{
    return sub_DllUSPassage_000002B4(sub_DllUSPassage_000002AC(res, i), kind);
}

static __forceinline s32 GetInfo1(void *const &res, u32 i, s32 kind)
{
    return sub_DllUSPassage_000002B4(sub_DllUSPassage_000002AC(res, i), kind);
}

static __forceinline s32 GetInfo2(void *const &res, const u32 &i, s32 kind)
{
    return sub_DllUSPassage_000002B4(sub_DllUSPassage_000002AC(res, i), kind);
}

static __forceinline u32 GetCount(void *const &res)
{
    return sub_DllUSPassage_000002A4(res);
}

static __forceinline void Setup0(Unk_DllUSPassage_153C_Obj *obj, void *const &handle, void *const &arg, Unk_DllUSPassage_153C_Work *work, const Unk_DllUSPassage_153C_Desc &desc)
{
    obj->v_2c(handle, arg, work, 0, &desc);
}

static __forceinline void Setup1(Unk_DllUSPassage_153C_Obj *obj, void *handle, void *const &arg, Unk_DllUSPassage_153C_Work *work, const Unk_DllUSPassage_153C_Desc &desc)
{
    obj->v_2c(handle, arg, work, 0, &desc);
}

static __forceinline void Setup2(Unk_DllUSPassage_153C_Obj *obj, void *const &handle, void *arg, Unk_DllUSPassage_153C_Work *work, const Unk_DllUSPassage_153C_Desc &desc)
{
    obj->v_2c(handle, arg, work, 0, &desc);
}

static __forceinline void SetAnim(Unk_DllUSPassage_153C_Obj *obj, void *const &handle, void *anim)
{
    obj->v_34(handle, anim, 0, 0, -1, 0);
}

static __forceinline s32 LoadW0(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW1(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW2(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *handle, const s32 &id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW3(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *handle, const s32 &id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW4(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *const &handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW5(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *const &handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW6(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *const &handle, const s32 &id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW7(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *const &handle, const s32 &id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW8(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW9(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW10(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *handle, const s32 &id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW11(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *handle, const s32 &id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW12(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *const &handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW13(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *const &handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW14(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *const &handle, const s32 &id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW15(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *const &handle, const s32 &id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    out = NewWork(heap);
    return sub_DllUSPassage_00000284(out, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW16(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW17(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW18(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *handle, const s32 &id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW19(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *handle, const s32 &id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW20(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *const &handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW21(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *const &handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW22(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *const &handle, const s32 &id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW23(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *heap, void *const &handle, const s32 &id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW24(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW25(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW26(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *handle, const s32 &id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW27(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *handle, const s32 &id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW28(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *const &handle, s32 id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW29(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *const &handle, s32 id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW30(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *const &handle, const s32 &id, s32 flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

static __forceinline s32 LoadW31(Unk_DllUSPassage_153C_Work *&out, Unk_main_Heap *const &heap, void *const &handle, const s32 &id, const s32 &flag)
{
    Unk_DllUSPassage_153C_Config config;
    Unk_DllUSPassage_153C_Work *work = NewWork(heap);
    out = work;
    return sub_DllUSPassage_00000284(work, handle, id, &config, 0, flag);
}

extern "C" void sub_DllUSPassage_0000153C(Unk_DllUSPassage_153C *self) {
    void *handle = self->m_8->m_24;
    void *arg = self->m_8->m_2c;
    Unk_main_Heap *heap = self->m_8->m_4;
    {
        Unk_DllUSPassage_153C_Config config;
        self->m_ac = NewWork(heap);
        if (sub_DllUSPassage_00000284(self->m_ac, handle, self->m_b4, &config, 0, 0) == 0) {
            sub_DllUSPassage_0000028C(0, 0, 0);
        }
    }
    {
        void *mem = sub_DllUSPassage_0000023C(0x24, heap);
        if (mem) {
            mem = sub_DllUSPassage_00000294(mem);
        }
        self->m_b0 = mem;
    }
    sub_DllUSPassage_0000029C(self->m_ac, 2, 0, self->m_b0);
    s32 n = 0;
    void *res = self->m_8->m_60->m_1c->m_14;
    u32 count = GetCount(res);
    for (u32 i = 0; i < count; i++) {
        if (sub_DllUSPassage_000002B4(sub_DllUSPassage_000002AC(res, i), 2) == 0) {
            LoadW26(self->m_44[n], heap, handle, self->m_5c[n], 1);
            Unk_DllUSPassage_153C_Desc desc;
            void *p = sub_DllUSPassage_0000023C(0xC8, heap);
            Unk_DllUSPassage_153C_Obj *obj = (Unk_DllUSPassage_153C_Obj *)p;
            if (p) {
                obj = sub_DllUSPassage_000002BC(p);
            }
            self->m_2c[n] = obj;
            self->m_2c[n]->v_2c(handle, arg, self->m_44[n], 0, &desc);
            self->m_2c[n]->v_1c(0);
            self->m_2c[n]->v_34(handle, self->m_b0, 0, 0, -1, 0);
            self->m_2c[n]->v_38(0, 0.0f);
            self->m_2c[n]->v_40(0, 0.0f);
            Unk_DllUSPassage_153C_Vec3 pos;
            GetJointPos(self->m_24, data_DllUSPassage_00004B5C[n], &pos);
            sub_DllUSPassage_000002CC(self->m_2c[n], &pos);
            sub_DllUSPassage_000002D4(sub_DllUSPassage_000001A4(self->m_8)->m_34, self->m_2c[n], 0, 0);
            n++;
        }
    }
}
