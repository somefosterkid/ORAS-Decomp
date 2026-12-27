//@flags: fpreg
//! 0x003663C4 sub_main_003663C4
#include "types.h"
#include "Unk_main_vtable_005DF560.h"
#include "main/Unk_sub_main_003663C4.h"

struct FieldEvActor;
struct FieldGameSys;

extern "C" void sub_main_0019BF98(Unk_sub_main_003663C4_Obj *obj, s32 a1);
extern "C" void sub_main_0019BFA0(void *a0, s32 a1);
extern "C" void sub_main_0019BFA8(Unk_sub_main_003663C4_Obj *obj, s32 a1);
extern "C" void *sub_main_0019BFB0(FieldEvActor *actor, s32 a1);
extern "C" void sub_main_0019BFB8(void *a0, s32 a1);
extern "C" s32 sub_main_003F5C2C(void *a0, Unk_main_vtable_005DF560 *a1, u32 a2, s32 a3);
extern "C" void sub_main_003F8634(Unk_main_vtable_005DF560 *a0, Unk_sub_main_003663C4_Entry *a1, s32 a2);
extern "C" u32 sub_main_004DBFB8(Unk_main_vtable_005DF560 *a0);
extern "C" FieldEvActor *sub_main_004E3F90(FieldGameSys *sys);

static __forceinline void *GetTarget(Unk_main_vtable_005DF560 *rec)
{
    return static_cast<Unk_sub_main_003663C4_Sub *>(rec->m_8b4)->m_36c0;
}

static __forceinline FieldEvActor *GetActor(Unk_main_vtable_005DF560 *rec)
{
    return sub_main_004E3F90(reinterpret_cast<FieldGameSys *>(rec));
}

static __forceinline void SetEntry(Unk_sub_main_003663C4_Entry &e, u16 id, u8 value)
{
    e.m_0 = id;
    e.m_2 = value;
    e.m_3 = 1;
}

static __forceinline s32 Start(Unk_sub_main_003663C4_Work *work)
{
    Unk_sub_main_003663C4_Obj *obj = work->m_0;
    switch (obj->m_24) {
    case 0:
        if (obj->m_7e4 != 0xffff) {
            break;
        }
    case 3:
    case 0xc:
        work->m_4 = 1;
        work->m_8 = 0;
        sub_main_0019BF98(obj, 0);
        return 0;
    }
    switch (obj->m_24) {
    case 0xb:
        s32 ret = 0;
        sub_main_0019BFA8(obj, 0);
        work->m_8 = 0xb;
        Unk_sub_main_003663C4_Work * work_in = work;
        sub_main_0019BF98(work_in->m_0, 0);
        return ret;
    case 1:
    case 2:
        work->m_8 = 0x14;
        sub_main_0019BFA0(GetTarget(obj->m_c), 0x17);
        return 1;
    default:
        work->m_8 = 0x14;
        sub_main_0019BFA0(GetTarget(obj->m_c), 0x17);
        return 1;
    }
}

static inline s32 Part_sub_main_003663C4(Unk_sub_main_003663C4_Work *work, s32 h1) {
    u32 value;
    u32 id;
    switch (work->m_4) {
    case 0:
        return Start(work);
    case 1:
        {
            Unk_main_vtable_005DF560 *rec = work->m_0->m_c;
            id = 5;
            if (work->m_0->m_10 == 0) {
                id = 0x1f;
            }
            if (sub_main_003F5C2C(rec->m_8b4, rec, id, 0) != 0) {
                sub_main_0019BFB8(sub_main_0019BFB0(GetActor(rec), 0), 0);
                value = sub_main_004DBFB8(rec);
                Unk_sub_main_003663C4_Work * h2 = work;
                h2->m_c = value;
                SetEntry(h2->m_10[0], 0x91, value);
                Unk_sub_main_003663C4_Entry * h0 = work->m_10;
                SetEntry(h0[1], 0x92, value);
                sub_main_003F8634(rec, h2->m_10, 2);
                sub_main_0019BFA0(GetTarget(h2->m_0->m_c), 0x17);
                h2->m_4++;
            }
            break;
        }
    case 2:
        sub_main_0019BFB8(sub_main_0019BFB0(GetActor(work->m_0->m_c), 0), 1);
        work->m_4 = 0;
        return 3;
    case 3:
        if (work->m_0->m_26 == 0) {
            work->m_4 = h1;
        }
        break;
    }
    s32 h3 = 0;
    return h3;
}
extern "C" s32 sub_main_003663C4(Unk_sub_main_003663C4_Work *work) {
    s32 h1 = 1;
    return Part_sub_main_003663C4(work, h1);
}
