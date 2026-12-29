//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0002CF0C.cpp
// file: src/main/unsorted/f_DllBattle_0002CF0C.cpp
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_0002CF0C.h"

// btl::BtlvModelPoke vf60: (re)creates the body. Fills a description of the body to make and a short key, makes it
// through the import veneer at 0xAF8 (code.bin 0x46CB34), keeps it and its key, then refreshes the model (0x626F0).
// Layout and names are guesses.

struct Unk_DllBattle_PokeTail;
struct Unk_DllBattle_PokeModel_f_DllBattle_0002CF0C;

extern "C" void f_DllBattle_000626F0(Unk_DllBattle_PokeModel_f_DllBattle_0002CF0C* model);

extern "C" void* f_DllBattle_00000AF8(void* system, Unk_DllBattle_BodyKey* key, Unk_DllBattle_ResPair res, Unk_DllBattle_BodyDesc* desc);

//! DllBattle:0x0002CF0C f_DllBattle_0002CF0C
extern "C" void f_DllBattle_0002CF0C(Unk_DllBattle_PokeModel_f_DllBattle_0002CF0C* model, u16 monsNo, u16 form, u8 sex, u8 rare) {
    Unk_DllBattle_BodyDesc desc;
    desc.slot = 0x1D + model->tail.index * 4;
    desc.resA = model->view->loader->Get();
    desc.resB = model->view->loader->Get();
    desc.id = model->tail.id;
    if (model->view->IsComm() != 0 || model->view->GetRule() == 2 || model->view->GetRule() == 3 ||
        model->view->GetRule() == 4) {
        desc.extra = model->tail.index;
    }
    desc.unk_2C = 1;
    Unk_DllBattle_BodyKey key;
    key.monsNo = monsNo;
    key.form = form;
    key.rare = rare;
    key.sex = sex;
    key.unk_5 = 0;
    key.heapId = 123456;
    Unk_DllBattle_BattleView* view = model->view;
    model->tail.body = f_DllBattle_00000AF8(view->system, &key, model->tail.res, &desc);
    model->tail.monsNo = monsNo;
    model->tail.form = form;
    model->tail.flagB = 0;
    f_DllBattle_000626F0(model);
}
