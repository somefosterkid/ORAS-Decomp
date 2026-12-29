//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00367E08.cpp
// file: src/main/unsorted/sub_00367E08__0x00367E08.cpp
// All class, struct and member names are guesses.
#include "types.h"
#include "main/upstream/sub_00367E08_classes.h"

//! 0x00367E08 sub_00367E08
extern "C" u32 sub_0036F518(const char* path, u32 a1);
extern "C" void sub_003AB610(Unk_Manager* self, t_0019BFD8* process);
extern "C" void sub_0019BFE0(t_0019BFD8* process, const Unk_Setup_sub_00367E08* setup);
static u32 Load(const char* path) {
    return sub_0036F518(path, 0);
}

static t_0019BFD8* Create(Unk_Manager* manager, u32 module) {
    t_0019BFD8* process = new (manager->m_heap) t_0019BFD8;
    process->m_manager = manager;
    process->m_module = module;
    return process;
}

static t_0019BFD8* Start(Unk_Manager* self) {
    Unk_Manager* manager = self;  // needed for the match
    u32 module = Load("rom:/DllNuts.cro");
    t_0019BFD8* process = Create(self, module);
    sub_003AB610(manager, process);
    return process;
}

extern "C" void sub_00367E08(Unk_Self_sub_00367E08* self, u32 a, u32 b) {
    t_0019BFD8* process = Start(self->manager);
    Unk_Setup_sub_00367E08 setup;
    setup.owner = self;
    setup.unk_4 = self->unk_1C;
    setup.b = b;
    setup.a = a;
    sub_0019BFE0(process, &setup);
}

