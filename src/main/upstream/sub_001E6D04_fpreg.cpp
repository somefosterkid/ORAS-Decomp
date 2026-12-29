//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_001E6D04.cpp
// file: src/main/unsorted/sub_001E6D04__0x001E6D04.cpp
// Class, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
#include "Unk_SaveBlock.h"
#include "main/upstream/sub_001E6D04_classes.h"

//! 0x001E6D04 sub_001E6D04
extern "C" {
void sub_001399F0(t_0014EA9C*);
void* sub_003AA200(u32 heap, u32 size);
void* sub_0013FA78(u32 size, void* heap, u32 kind);
u8 sub_004D3620(t_001129FC*);
void sub_001E3D1C(void*, t_001129FC*);
void sub_0014E278(void*, const void*, u32);
void sub_0017727C(void*, t_0014EA9C*);
s32 sub_0016AC24(t_0014EA9C*);
u32 sub_0013E9F0(t_0014EA9C*);
u32 sub_0013E928(t_0014EA9C*);
Member* sub_003B63DC(t_001129FC*, u32);
u32 sub_00153310(Member*);
u32 sub_001532D8(Member*);
u32 sub_0012FD84(Member*);
u32 sub_001E51C8(void*);
struct Unk_main_Work_sub_001E6D04* sub_0014E380();
void sub_0045B554(void*, u32, u32, t_0014EA9C*, t_001129FC*, void*);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return sub_0013FA78(size, heap, 1); }

extern "C" void sub_001E6D04(Sender* me, void* heap, void* clock)
{
    t_0014EA9C date;
    sub_001399F0(&date);
    u8* name = 0;
    Record* record = 0;
    me->head = static_cast<Head*>(sub_003AA200(8, sizeof(Head)));
    if (me->source == 0) {
        me->head->active = 0;
        return;
    }
    me->team = new (heap) t_001129FC(heap);
    sub_001E3D1C(me->source, me->team);
    me->head->active = 1;
    if (me->source->hasName != 0) {
        me->head->kind = 2;
        record = &me->named;
        sub_0014E278(me->name, me->source->name, 0x17);
        me->head->record = &me->named;
        name = me->name;
    } else {
        if (me->source->isOther != 0) {
            me->head->kind = 1;
        } else {
            me->head->kind = 0;
        }
        record = &me->plain;
        me->head->record = &me->plain;
    }
    sub_0017727C(clock, &date);
    u32 year = sub_0016AC24(&date) - 2000;
    if (year > 0x7F) {
        year = 0x7F;
    }
    record->year = year;
    record->month = sub_0013E9F0(&date);
    record->day = sub_0013E928(&date);
    s32 count = sub_004D3620(me->team);
    for (s32 i = 0; i < count; i++) {
        Member* member = sub_003B63DC(me->team, i);
        record->slots[i].species = sub_00153310(member);
        record->slots[i].form = sub_001532D8(member);
        record->slots[i].level = sub_0012FD84(member);
    }
    record->id = sub_001E51C8(me->source);
    sub_0045B554((*sub_0014E380()->save)->m_19BC0, me->head->kind, record->id, &date, me->team, name);
}

