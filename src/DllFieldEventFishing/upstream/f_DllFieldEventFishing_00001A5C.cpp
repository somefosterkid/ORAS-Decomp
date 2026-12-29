// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventFishing/unsorted/f_DllFieldEventFishing_00001A5C.cpp
// file: src/main/unsorted/f_DllFieldEventFishing_00001A5C__DllFieldEventFishing_0x00001A5C.cpp
// The classes are the game's (RTTI); member and function names are guesses.
#include "types.h"
#include "DllFieldEventFishing/upstream/f_DllFieldEventFishing_00001A5C_classes.h"

//! DllFieldEventFishing:0x00001A5C f_DllFieldEventFishing_00001A5C
extern const u8 data_DllFieldEventFishing_00002000[];
extern "C" u8 f_DllFieldEventFishing_000001C0(void* player);
extern "C" void* f_DllFieldEventFishing_00000180(u32 size, void* heap);
extern "C" void* sub_00453078(void* memory, void* heap, void* device, u32 count, const u8* table, u32 rows);
extern "C" void sub_00453058(void* model, u32 file, u32 line);
extern "C" bool sub_004527B8(void* model);
extern "C" void sub_00452BFC(void* model, u32 a1, void* parent, s32 a3, u32 place);
extern "C" void f_DllFieldEventFishing_000003F8(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me);
extern "C" u32 f_DllFieldEventFishing_000009C4(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me);
extern "C" u32 f_DllFieldEventFishing_000013C0(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me);
extern "C" u32 f_DllFieldEventFishing_00001800(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me);
extern "C" u32 f_DllFieldEventFishing_00001540(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me);
extern "C" u32 f_DllFieldEventFishing_0000101C(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me, u32 next, u32 message);
extern "C" u32 f_DllFieldEventFishing_00000C70(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me);
extern "C" u32 f_DllFieldEventFishing_00000D88(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me);
static inline void* NewModel(const Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me) {
    void* memory = f_DllFieldEventFishing_00000180(0x40, me->m_heap);
    return memory != 0 ? sub_00453078(memory, me->m_heap, me->m_device, 25, data_DllFieldEventFishing_00002000, 8) : memory;
}

static inline u32 Prepare(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me) {
    switch (me->m_part) {
    case 0:
        me->m_model = NewModel(me);
        sub_00453058(me->m_model, 0xDD, 0);
        me->m_part++;
    case 1:
        if (sub_004527B8(me->m_model)) {
            sub_00452BFC(me->m_model, 0, me->m_parent, -1, me->m_place);
            me->m_part++;
        }
        return 2;
    case 2:
        f_DllFieldEventFishing_000003F8(me);
        me->m_part++;
        break;
    }
    return 1;
}

static void Settle(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me, u32 step) {
    if (me->m_step != step) {
        me->m_part = 0;
    }
}

extern "C" u32 f_DllFieldEventFishing_00001A5C(Unk_FishingEvent_f_DllFieldEventFishing_00001A5C* me) {
    u32 step = me->m_step;
    u32 done = 0;
    switch (step) {
    case 0:
        me->m_direction = f_DllFieldEventFishing_000001C0(me->m_player);
        me->m_step = 2;
        break;
    case 2:
        me->m_step = Prepare(me);
        break;
    case 1:
        me->m_step = f_DllFieldEventFishing_000009C4(me);
        break;
    case 3:
        me->m_step = f_DllFieldEventFishing_000013C0(me);
        break;
    case 4:
        me->m_step = f_DllFieldEventFishing_00001800(me);
        break;
    case 5:
        me->m_step = f_DllFieldEventFishing_00001540(me);
        break;
    case 10:
        me->m_step = f_DllFieldEventFishing_0000101C(me, 10, 0x27B8);
        break;
    case 6:
        me->m_step = f_DllFieldEventFishing_0000101C(me, 6, 0x27B7);
        break;
    case 7:
        me->m_step = f_DllFieldEventFishing_0000101C(me, 7, 0x27B6);
        break;
    case 8:
        me->m_step = f_DllFieldEventFishing_00000C70(me);
        break;
    case 9:
        me->m_step = f_DllFieldEventFishing_00000D88(me);
        break;
    case 11:
        done = 1;
        break;
    }
    Settle(me, step);
    return done;
}

