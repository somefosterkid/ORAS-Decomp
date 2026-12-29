// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DE3B4.cpp
#include "DllField/upstream/f_DllField_000DE3B4.h"
extern "C" void f_DllField_00000EB8(void* parts, void* part);
//! DllField:0x000DE3B4 f_DllField_000DE3B4
static void Next(Unk_DllField_LightWork* work) {
    work->step++;
}

static void End(Unk_DllField_LightPart* light, Unk_DllField_LightWork* work) {
    if (light != 0) {
        delete light;
        work->light = 0;
        delete work->glow;
        work->glow = 0;
    }
}

static bool Move(void* parts, Unk_DllField_LightPart* light, Unk_DllField_LightWork* work) {
    if (work->step == 0) {
        f_DllField_00000EB8(parts, light);
        Next(work);
        return false;
    }
    End(light, work);
    return true;
}

extern "C" bool f_DllField_000DE3B4(void* a0, Unk_DllField_LightWork* work, Unk_DllField_SceneCtx_f_DllField_000DE3B4* ctx) {
    return Move(ctx->scene->parts, work->light, work);
}
