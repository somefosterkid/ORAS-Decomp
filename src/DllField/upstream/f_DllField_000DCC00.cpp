// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DCC00.cpp
#include "DllField/upstream/f_DllField_000DCC00.h"
extern "C" {
extern const u8 data_0039D358[];
void f_DllField_00005AA0(void* parts, void* effect);
void f_DllField_00005AA8(void* parts, void* effect);
void f_DllField_00001760(void* effect, const void* kill);
}
//! DllField:0x000DCC00 f_DllField_000DCC00
static void Clear(Unk_DllField_RainWork* work, void* none) {
    if (work->effect != 0) {
        f_DllField_00001760(work->effect, data_0039D358);
        work->effect = none;
    }
}

static void Start(void* parts, Unk_DllField_RainWork* work) {
    f_DllField_00005AA0(parts, work->effect);
    f_DllField_00005AA8(parts, work->effect);
    work->step++;
}

extern "C" bool f_DllField_000DCC00(void* a0, Unk_DllField_RainWork* work, Unk_DllField_SceneCtx* ctx) {
    void* parts = 0;
    u8 step = work->step;
    switch (step) {
    case 0:
        parts = ctx->scene->parts;
        break;
    }
    switch (step) {
    case 0:
        Start(parts, work);
        break;
    case 1:
        Clear(work, parts);
        return true;
    }
    return false;
}
