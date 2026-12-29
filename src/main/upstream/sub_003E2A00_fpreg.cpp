//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003E2A00.cpp
// file: src/main/unsorted/sub_003E2A00__0x003E2A00.cpp
// The names are guesses; the offsets are the game's.
#include "types.h"
#include "Unk_SaveBlock.h"
#include "Vec3.h"
#include "main/upstream/sub_003E2A00_classes.h"

//! 0x003E2A00 sub_003E2A00
extern u8 data_005F46C4;
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" void* sub_0014EA9C(void* a0);
extern "C" bool sub_0016BD98(void* a0, const Unk_LinkKey* key);
extern "C" void* sub_00151D10(void* a0, const Unk_LinkKey* key);
extern "C" void sub_004410B0(void* a0, Unk_LinkSource* source);
extern "C" void sub_003E2A00(Unk_EventPssProclink* self, Unk_LinkSystem* system) {
    self->m_kind = self->m_nextKind;
    data_005F46C4 = 0;
    Unk_LinkGame* game = system->m_game;
    Unk_LinkSource* source = 0;
    if (self->m_kind == 0) {
        source = game->unk_194;
    } else if (self->m_kind == 1) {
        source = game->unk_198;
    }
    if (source == 0) {
        sub_0011F074(0, 0, 0);
    }
    u32 kind = source->GetKind();
    void* friends = system->m_friends;
    Unk_LinkKey key = source->GetKey();
    self->m_me = sub_0014EA9C(friends);
    if (sub_0016BD98(sub_0014EA9C(friends), &key)) {
        Unk_LinkKey other = source->GetOtherKey(0);
        self->m_friend = sub_00151D10(friends, &other);
    } else {
        self->m_friend = sub_00151D10(friends, &key);
    }
    if (kind == 3) {
        self->unk_30 = true;
    } else {
        self->unk_30 = false;
    }
    sub_004410B0(system->m_game->unk_1AC, source);
    *reinterpret_cast<u32*>(system->m_game->unk_0->m_2F794) = 0;
}

