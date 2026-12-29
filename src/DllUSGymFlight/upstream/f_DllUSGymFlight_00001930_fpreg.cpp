//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllUSGymFlight/unsorted/f_DllUSGymFlight_00001930.cpp
// file: src/main/unsorted/f_DllUSGymFlight_00001930__DllUSGymFlight_0x00001930.cpp
// Names of fields and structures in this file are guesses.
#include "types.h"
#include "DllUSGymFlight/upstream/f_DllUSGymFlight_00001930_classes.h"

//! DllUSGymFlight:0x00001930 f_DllUSGymFlight_00001930
extern "C" {
extern void* data_005F46DC;
Unk_FlightPlayer* f_DllUSGymFlight_00000180(Unk_FlightField* field);
u32 f_DllUSGymFlight_00000188(void* mover);
u32 f_DllUSGymFlight_00001D58(Unk_FlightGym* self);
void f_DllUSGymFlight_00000278(Unk_FlightPlayer* player, Unk_FlightPlace* place, u32* a2, u8* dir, u32* a4);
u8 f_DllUSGymFlight_00000198(void* mover);
u32 f_DllUSGymFlight_00001248(Unk_FlightGym* self);
void f_DllUSGymFlight_00001408(Unk_FlightGym* self);
u32 f_DllUSGymFlight_00000280(void* manager, u32 a1);
Unk_Heap* f_DllUSGymFlight_00000288(void* work);
void* f_DllUSGymFlight_00000290(u32 size, Unk_Heap* heap);
void f_DllUSGymFlight_000002A0(void* work, t_DllUSGymFlight_00000298* event);
void f_DllUSGymFlight_000002A8(t_DllUSGymFlight_00000298* event, Unk_FlightField* field);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return f_DllUSGymFlight_00000290(size, heap);
}

static inline t_DllUSGymFlight_00000298* Push(Unk_FlightField* field) {
    void* work = field->unk_60->unk_18;
    u32 save = f_DllUSGymFlight_00000280(data_005F46DC, 0);
    t_DllUSGymFlight_00000298* event = new (f_DllUSGymFlight_00000288(work)) t_DllUSGymFlight_00000298(f_DllUSGymFlight_00000288(work));
    event->unk_14 = save;
    f_DllUSGymFlight_000002A0(work, event);
    return event;
}

static inline bool IsSame(u8 a, u8 b) {
    return a == b;
}

extern "C" u32 f_DllUSGymFlight_00001930(Unk_FlightGym* self) {
    void* mover = f_DllUSGymFlight_00000180(self->unk_8)->unk_C;
    if (!f_DllUSGymFlight_00000188(mover)) {
        return 0;
    }
    if (!f_DllUSGymFlight_00001D58(self)) {
        return 0;
    }
    if (self->unk_CC > self->unk_C8) {
        return 0;
    }
    Unk_FlightPlayer* player = f_DllUSGymFlight_00000180(self->unk_8);
    u32 a2;
    u32 a4;
    Unk_FlightPlace place;
    u8 dir;
    f_DllUSGymFlight_00000278(player, &place, &a2, &dir, &a4);
    if (self->unk_B8 != 0 && *self->unk_B8 == 0 && ((dir == 5 || dir == 7) || (dir == 4 || dir == 6))) {
        dir = f_DllUSGymFlight_00000198(player->unk_C);
    }
    if (!IsSame(dir, f_DllUSGymFlight_00000198(mover))) {
        return 0;
    }
    if (f_DllUSGymFlight_00001248(self) != 3) {
        return 0;
    }
    f_DllUSGymFlight_00001408(self);
    self->unk_18 = 1;
    self->unk_F1 = 3;
    f_DllUSGymFlight_000002A8(Push(self->unk_8), self->unk_8);
    return 1;
}

