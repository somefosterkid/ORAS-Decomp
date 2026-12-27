//@flags: fpreg
//! 0x003D17B8 sub_main_003D17B8
#include "types.h"
#include "main/Unk_sub_003D17B8.h"

struct Unk_3FBA_Heap;
struct Unk_3FBA_Event;

extern "C" u8 data_0050DFA8[];
extern "C" void *data_005F46E8;
extern "C" u32 sub_main_0036F518(const void *path, s32 a);
extern "C" Unk_3FBA_Heap *sub_main_0012BC9C(Unk_3FBA_Mgr *mgr);
extern "C" void *sub_main_001235A8(u32 size, Unk_3FBA_Heap *heap);
extern "C" void *sub_main_001094C4(void *mem, Unk_3FBA_Heap *heap);
extern "C" void sub_main_00108D40(Unk_3FBA_Mgr *mgr, Unk_3FBA_Event *event);
extern "C" Unk_3D17B8_Actor *sub_main_0019C360(Unk_3D17B8_Owner *owner);
extern "C" u32 sub_main_0019C368(Unk_3D17B8_Actor *actor);
extern "C" s32 sub_main_0019C370(Unk_3D17B8_Actor *actor, u32 v);
extern "C" s32 sub_main_0019C378(Unk_3D17B8_Actor *actor, u32 v, u32 flag);
extern "C" s32 sub_main_0019C388(Unk_3D17B8_Event *event, u32 mode);
extern "C" s32 sub_main_003DC114(Unk_sub_003D2D78_Target *a0, u32 a1, Unk_sub_0019C3D0_Entry *a2, u32 a3, u32 a4, u32 a5, u32 a6);
extern "C" s32 sub_main_0014EA9C(s32 a0, s32 a1, s32 a2);

static __forceinline Unk_3D17B8_Event *Init(void *mem, Unk_3FBA_Mgr *mgr)
{
    Unk_3D17B8_Event *event = (Unk_3D17B8_Event *)sub_main_001094C4(mem, sub_main_0012BC9C(mgr));
    event->m_vtbl = data_0050DFA8;
    event->m_4C = 0x14;
    event->m_E8 = 0x14;
    event->m_18 = 0;
    event->m_1C = 0;
    event->m_24 = 0;
    event->m_28 = 0;
    event->m_2C = 0;
    event->m_34 = 0;
    event->m_38 = 0;
    event->m_3C = 0;
    event->m_40 = 0;
    event->m_44 = 0;
    event->m_48 = 0;
    event->m_CC = 0;
    return event;
}

static __forceinline s32 Say(Unk_3D17B8_Arg *arg, u32 msg)
{
    return sub_main_003DC114(arg->m_4->m_60, msg, 0, 0, 0, 0, 0);
}

extern "C" s32 sub_main_003D17B8(Unk_3D17B8_Arg *arg) {
    Unk_3D17B8_Arg *arg_s3 = arg;
    Unk_3D17B8_Arg *arg_s2 = arg;
    Unk_3D17B8_Arg *arg_s = arg_s2;
    if (!(arg_s2->m_14 & 0x20)) {
        return Say(arg, 0x2a5d);
    }
    Unk_3D17B8_Actor *actor = sub_main_0019C360(arg->m_4);
    if (actor->m_24 == 0xe) {
        return Say(arg, 0x27ba);
    }
    if (sub_main_0019C370(actor, sub_main_0019C368(actor))) {
        Unk_3FBA_Mgr *mgr = arg_s3->m_8;
        u32 id = sub_main_0036F518(data_005F46E8, 0);
        Unk_3FBA_Mgr * r_ = (Unk_3FBA_Mgr *)sub_main_001235A8(sizeof(Unk_3D17B8_Event), sub_main_0012BC9C(mgr));
        void *mem = r_;
        Unk_3D17B8_Event *event = mem ? Init(mem, mgr) : 0;
        event->m_14 = id;
        sub_main_00108D40(r_, (Unk_3FBA_Event *)event);
        Unk_3D17B8_Event *event_c = event;
        s32 cmd = arg_s->m_0;
        if (cmd == 0x1bd) {
            return sub_main_0019C388(event_c, 0);
        } else if (cmd == 0x1be) {
            return sub_main_0019C388(event_c, 1);
        } else if (cmd == 0x1bf) {
            return sub_main_0019C388(event_c, 2);
        } else {
            sub_main_0019C388(event_c, 0);
        }
    } else if (sub_main_0019C378(actor, sub_main_0019C368(actor), 0)) {
        Say(arg_s, 0x27b9);
    }
    return sub_main_0014EA9C(0, 0, 0);
}
