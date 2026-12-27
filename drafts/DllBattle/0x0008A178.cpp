//@flags: fpreg
//! DllBattle:0x0008A178 sub_DllBattle_0008A178
#include "types.h"
#include "Vec3.h"
#include "DllBattle/Unk_DllBattle_0008A178.h"

extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000578(void *cursor, void *out, s32 advance);
extern "C" Unk_DllBattle_0008A178_Task *sub_DllBattle_00000CB0(void *system, void (*func)(), u32 size, s32 priority);
extern "C" s32 sub_DllBattle_00001C68(void *cursor, f32 *out, s32 advance);
extern "C" void sub_DllBattle_00058CA8(Unk_DllBattle_0008A178_Target *target, const Vec3 *color, s32 flag);
extern "C" Unk_DllBattle_0008A178_Effect *sub_DllBattle_00061554(void *mem, const Vec3 *start, const Vec3 *end, s32 time, void *heap);
extern "C" void sub_DllBattle_0008B6C0();
extern "C" const u8 data_0063083C[][4];

static __forceinline void SetColor(Vec3 &out, f32 x, f32 y, f32 z)
{
    out.x = x;
    out.y = y;
    out.z = z;
}

static __forceinline Unk_DllBattle_0008A178_Task *AddTask(Unk_DllBattle_0008A178_System *system)
{
      const u32 &size = 0x14;
      const s32 &prio = 0xa;
      Unk_DllBattle_0008A178_Task *task = sub_DllBattle_00000CB0(system->m_4, sub_DllBattle_0008B6C0, size, prio);
    if (task == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    system->m_3c++;
    return task;
}

static __forceinline f32 StartColor(Unk_DllBattle_0008A178_System *system, Unk_DllBattle_0008A178_Target *target,
                                     const Vec3 &start, const Vec3 &end, s32 time, bool isOne)
{
    Unk_DllBattle_0008A178_Task *task = AddTask(system);
    void *heap = system->m_0->m_1c;
    Unk_DllBattle_0008A178_Work *work = task->m_work;
    work->m_4 = system;
    work->m_0 = system->m_0;
    work->m_8 = target;
    void *mem = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_0008A178_Effect), heap);
    work->m_c = mem != 0 ? sub_DllBattle_00061554(mem, &start, &end, time, heap) : 0;
    work->m_10 = isOne;
}

extern "C" f32 sub_DllBattle_0008A178(void *cursor, Unk_DllBattle_0008A178_Obj *obj, const Unk_DllBattle_0008A178_Ctx *ctx)
{
    s32 time = ctx->m_8 - ctx->m_4;
    s32 index;
    f32 startRate;
    Unk_DllBattle_0008A178_Obj * obj_in = obj;
    f32 endRate;
    sub_DllBattle_00000578(cursor, &index, 1);
    sub_DllBattle_00001C68(cursor, &startRate, 1);
    sub_DllBattle_00001C68(cursor, &endRate, 1);
    index = obj_in->m_6d4[index];
    Unk_DllBattle_0008A178_Target *target = obj_in->m_118[index];
    u32 type = target->m_130;
    const f32 k = 1.0f / 255.0f;
    f32 r = data_0063083C[type][0] * k;
    f32 b = data_0063083C[type][2] * k;
    f32 g = data_0063083C[type][1] * k;
    Vec3 start;
    {
        f32 x = startRate * r;
        f32 y = g * startRate;
        f32 z = b * startRate;
        start.x = x;
        start.y = y;
        start.z = z;
    }
    bool isOne = endRate == 1.0f;
    Vec3 end;
    SetColor(end, r * endRate, g * endRate, b * endRate);
    if (time == 0) {
        sub_DllBattle_00058CA8(target, &end, !isOne);
    } else {
        return StartColor(obj_in->m_194, target, start, end, time, isOne);

    }
    return endRate;
}
