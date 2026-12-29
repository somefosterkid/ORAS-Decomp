//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllFieldDemo/unsorted/f_DllFieldDemo_000019FC.cpp
#include "DllFieldDemo/upstream/f_DllFieldDemo_000019FC.h"

extern "C" {
void* f_DllFieldDemo_00000188(u32 size, void* heap);
void f_DllFieldDemo_000001B8(void* memory);
void f_DllFieldDemo_000001C0(void* file);
void* f_DllFieldDemo_000001D8();
bool f_DllFieldDemo_000001E0(void* system, u32 a);
void f_DllFieldDemo_00000260(void* heap, void* memory, void* a);
u32 f_DllFieldDemo_00000268(void* a, u32 b);
void f_DllFieldDemo_00000278(void* picture, u32 a);
void f_DllFieldDemo_00000280(void* picture, void* a, void* b, u32 c, u32 d);
void f_DllFieldDemo_00000288(void* picture);
u32 f_DllFieldDemo_00000290(void* a);
u32 f_DllFieldDemo_00000298(void* a, u32 b);
u32 f_DllFieldDemo_000002A0(u32 a, u32 b);
void f_DllFieldDemo_000002A8(void* player, void* name);
u32 f_DllFieldDemo_000002B0(void* player);
void f_DllFieldDemo_000002C0(void* parts, void* a, u32 b, u32 c, u32 d);
u32 f_DllFieldDemo_000002C8(u32 id);
void f_DllFieldDemo_000002D8(void* sequence, u32 a);
Unk_DllFieldDemo_ShownHolder* f_DllFieldDemo_000002E0();
void f_DllFieldDemo_000002E8(void* sequence, u32 a, u32 id, u32 b, s32 c);
void f_DllFieldDemo_00000490(void* util, Unk_DllFieldDemo_DemoParam* param, u32 a);
void f_DllFieldDemo_00000498(void* util, Unk_DllFieldDemo_DemoParam* param, u32 count, const Unk_DllFieldDemo_Setup* setup, u32 a, u32 b);
void f_DllFieldDemo_000004A0(void* util, Unk_DllFieldDemo_DemoParam* param, u32 count);
void f_DllFieldDemo_000004A8(void* util, void* a, u32 b, Unk_DllFieldDemo_DemoParam* param, u32 c, u32 d, u32 e, u32 f);
void f_DllFieldDemo_000004B0(void* util);
u32 f_DllFieldDemo_000004C0(Unk_DllFieldDemo_ShownHolder* a);
void f_DllFieldDemo_000004C8(void* model, void* a, void* b, u32 c, u32 d);
void f_DllFieldDemo_000004D0(void* scene, void* a, void* b, void* c);
void f_DllFieldDemo_000004E0(void* text, void* heap, void* a, void* b, void* scene, u32 c, u32 d);
void f_DllFieldDemo_0000084C(Unk_DllFieldDemo_Demo* me, Unk_DllFieldDemo_DemoParam* param);
void f_DllFieldDemo_00001134(Unk_DllFieldDemo_Demo* me, Unk_DllFieldDemo_DemoParam* param);
void f_DllFieldDemo_000014EC(Unk_DllFieldDemo_Demo* me);
void f_DllFieldDemo_000015DC(Unk_DllFieldDemo_Demo* me, Unk_DllFieldDemo_DemoParam* param);
void f_DllFieldDemo_0000177C(Unk_DllFieldDemo_Demo* me);
void* memset(void*, int, unsigned int);
extern const u32 data_005A5700;
extern const u32 data_005A5704;
extern const u32 data_005A5708;
extern const u32 data_005A570C;
}

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllFieldDemo_00000188(size, heap); }

static void SetVoice(Unk_DllFieldDemo_Demo* me, Unk_DllFieldDemo_Voice* voice, u8 on, u8 kind) {
    voice->unk_0 = on;
    voice->other = f_DllFieldDemo_000002B0(me->holder->save->player) == 1 ? 0 : 1;
    voice->kind = kind;
    voice->unk_3 = 0;
    voice->name = me->name;
}

// the demo's sequence is made and told whom to call
extern "C" void f_DllFieldDemo_00000D2C(Unk_DllFieldDemo_Demo* me, Unk_DllFieldDemo_DemoParam* param) {
    f_DllFieldDemo_00000260(param->heap, param->heap, param->unk_8);
    u32 file = f_DllFieldDemo_00000268(me->holder->unk_8->m_4, 0x23);
    me->picture = new (param->heap) t_DllFieldDemo_00000270;
    f_DllFieldDemo_00000278(me->picture, file);
    f_DllFieldDemo_00000280(me->picture, param->unk_C, param->unk_10, 0, 0);
    f_DllFieldDemo_00000288(me->picture);
    u32 first = f_DllFieldDemo_00000290(me->unk_4);
    u32 part = f_DllFieldDemo_000002A0(first, f_DllFieldDemo_00000298(me->unk_4, 0));
    f_DllFieldDemo_000002A8(me->holder->save->player, me->name);
    SetVoice(me, &me->first, 0, 0);
    SetVoice(me, &me->second, 1, 3);
    Unk_DllFieldDemo_Screens40 screens;
    memset(&screens, 0, sizeof(screens));
    screens.heap = param->heap;
    screens.unk_4 = param->unk_C;
    screens.unk_8 = param->unk_10;
    screens.scene = me->util->field_38;
    screens.unk_10 = me->util->field_8;
    screens.unk_14 = part;
    screens.unk_20 = 5;
    screens.unk_30 = 8;
    screens.unk_38 = me->unk_8;
    t_DllFieldDemo_000002F0 parts;
    parts.model = me->model;
    parts.unk_4 = me->unk_18;
    parts.unk_8 = me->unk_1C;
    parts.unk_24 = me->unk_20;
    parts.unk_28 = me->unk_24;
    parts.first = &me->first;
    parts.second = &me->second;
    f_DllFieldDemo_000002C0(&parts, me->unk_4, me->util->field_4, 0, 9);
    parts.unk_3C = 1;
    me->skips = parts.skips = f_DllFieldDemo_000002C8(me->context->id);
    parts.unk_44 = 0xB;
    parts.unk_55 = me->context->unk_15;
    parts.unk_56 = me->context->unk_16;
    parts.text = me->text;
    parts.unk_F0 = me->context->unk_1C;
    parts.unk_F4 = me->context->unk_20;
    me->sequence = new (param->heap) t_DllFieldDemo_000002D0(&screens, &parts, 0);
    me->sequence->work->param = param;
    f_DllFieldDemo_000002D8(me->sequence, 0);
    me->sequence->work->listeners[0].Set(me, &Unk_DllFieldDemo_Demo::f_DllFieldDemo_0000175C);
    me->sequence->work->listeners[1].Set(me, &Unk_DllFieldDemo_Demo::f_DllFieldDemo_00001D10);
    me->sequence->work->listeners[2].Set(me, &Unk_DllFieldDemo_Demo::f_DllFieldDemo_000019DC);
    me->sequence->work->listeners[3].Set(me, &Unk_DllFieldDemo_Demo::f_DllFieldDemo_000009F4);
    me->sequence->work->listeners[4].Set(me, &Unk_DllFieldDemo_Demo::f_DllFieldDemo_00000CFC);
    me->sequence->work->listeners[5].Set(me, &Unk_DllFieldDemo_Demo::f_DllFieldDemo_00000B6C);
    me->sequence->work->listeners[6].Set(me, &Unk_DllFieldDemo_Demo::f_DllFieldDemo_000009DC);
    me->sequence->work->listeners[7].Set(me, &Unk_DllFieldDemo_Demo::f_DllFieldDemo_00000D14);
    me->sequence->work->listeners[8].Set(me, &Unk_DllFieldDemo_Demo::f_DllFieldDemo_00000A20);
    me->sequence->work->listeners[9].Set(me, &Unk_DllFieldDemo_Demo::f_DllFieldDemo_00000A08);
    if (me->skips == 0) {
        Unk_DllFieldDemo_ShownHolder* holder = f_DllFieldDemo_000002E0();
        holder->shown->unk_1FC = 1;
        holder->shown->unk_1FE = 0;
        holder->shown->unk_1FD = 1;
        holder->shown->unk_1FE = 0;
    }
    f_DllFieldDemo_000002E8(me->sequence, 0xA2, me->context->id, 0, -1);
    me->unk_94 = 0;
}

typedef u32 (Unk_DllFieldDemo_Proc::*Unk_ProcStep)();

static const Unk_ProcStep s_steps[5] = {
    &Unk_DllFieldDemo_Proc::f_DllFieldDemo_000005D8,
    &Unk_DllFieldDemo_Proc::f_DllFieldDemo_00000744,
    &Unk_DllFieldDemo_Proc::f_DllFieldDemo_000006F0,
    &Unk_DllFieldDemo_Proc::f_DllFieldDemo_000006B0,
    &Unk_DllFieldDemo_Proc::f_DllFieldDemo_000006D4,
};

static void Close(Unk_DllFieldDemo_Pair* pair) {
    if (pair != 0) {
        if (pair->demo != 0) {
            f_DllFieldDemo_000014EC(pair->demo);
            f_DllFieldDemo_000001B8(pair->demo);
        }
        if (pair->memory != 0) {
            f_DllFieldDemo_000001B8(pair->memory);
        }
    }
}

// one step of the module's process: the next step, or the end
extern "C" bool f_DllFieldDemo_00000774(Unk_DllFieldDemo_Proc* me) {
    Unk_DllFieldDemo_Pair* pair = me->pair;
    if (f_DllFieldDemo_000001E0(f_DllFieldDemo_000001D8(), 0)) {
        if (me->pair != 0) {
            Close(me->pair);
            f_DllFieldDemo_000001B8(me->pair);
            me->pair = 0;
            f_DllFieldDemo_000001C0(me->file);
        }
        return true;
    }
    me->step = (me->*s_steps[me->step])();
    if (me->step == 5) {
        return true;
    }
    if (pair != 0 && pair->demo != 0) {
        f_DllFieldDemo_0000177C(pair->demo);
    }
    return false;
}
//! DllFieldDemo:0x000019FC f_DllFieldDemo_000019FC
extern "C" void f_DllFieldDemo_000019FC(Unk_DllFieldDemo_Demo* me, Unk_DllFieldDemo_DemoParam* param) {
    me->util = new (param->heap) t_DllFieldDemo_00000488;
    f_DllFieldDemo_00000490(me->util, param, 0);
    f_DllFieldDemo_0000084C(me, param);
    Unk_DllFieldDemo_Setup setup = {
        { Unk_DllFieldDemo_Vec3(0.0f, 0.0f, 800.0f), Unk_DllFieldDemo_Vec3(0.0f, 0.0f, 0.0f), 1.0f, 1000.0f },
        { data_005A5700, 0, data_005A5704, data_005A5708, data_005A570C != 0 },
    };
    f_DllFieldDemo_00000498(me->util, param, 1, &setup, 0, 0);
    me->unk_2C = me->util->field_8;
    f_DllFieldDemo_000004A0(me->util, param, 0x14);
    f_DllFieldDemo_000004A8(me->util, me->unk_4, 5, param, 1, 2, 1, 0);
    f_DllFieldDemo_000015DC(me, param);
    f_DllFieldDemo_000004B0(me->util);
    me->model = new (param->heap) t_DllFieldDemo_000004B8;
    f_DllFieldDemo_000004C8(me->model, param->unk_C, param->unk_10, f_DllFieldDemo_000004C0(f_DllFieldDemo_000002E0()), 0);
    f_DllFieldDemo_000004D0(me->util->field_38, param->unk_C, param->unk_10, me->unk_4);
    me->text = new (param->heap) t_DllFieldDemo_000004D8;
    u32 kind = f_DllFieldDemo_000004C0(f_DllFieldDemo_000002E0());
    f_DllFieldDemo_000004E0(me->text, param->heap, param->unk_8, me->unk_4, me->util->field_38,
                            kind, 0x10);
    f_DllFieldDemo_00001134(me, param);
}
