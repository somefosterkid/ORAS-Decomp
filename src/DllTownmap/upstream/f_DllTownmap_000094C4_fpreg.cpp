//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_000094C4.cpp
#include "DllTownmap/upstream/f_DllTownmap_000094C4.h"
#include "DllTownmap/upstream/f_DllTownmap_000094C4_classes.h"

//! DllTownmap:0x000094C4 f_DllTownmap_000094C4
extern const Unk_Step data_DllTownmap_0000E728[];
inline u32 Unk_MainSystem_f_DllTownmap_000094C4::Update() {
    Unk_StepState* state = &unk_4;
    u32 next = (this->*data_DllTownmap_0000E728[state->unk_4])();
    state->unk_4 = next;
    return next;
}

static void Report(void* manager, Unk_TownmapProc* self) { f_DllTownmap_000008E8(manager, &self->unk_24->unk_48); }

extern "C" u32 f_DllTownmap_000094C4(Unk_TownmapProc* self, void* manager) {
    Unk_MainSystem_f_DllTownmap_000094C4* system = self->unk_24;
    u32 next = system->Update();
    if (next == 7) return 1;
    if (next == 5) {
        Report(manager, self);
        return 0;
    }
    if (system->unk_18 != 0) f_DllTownmap_000008E0(system->unk_18);
    return 0;
}

