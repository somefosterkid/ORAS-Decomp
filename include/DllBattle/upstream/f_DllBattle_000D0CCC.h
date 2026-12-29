#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000D0CCC_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000D0CCC_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000D0CCC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN9xy_system18H3dObonShaderModelD1Ev__DllBattle_0x000D0CCC.cpp
#include "types.h"
extern "C" void f_DllBattle_000012D8(void* data);
struct t_DllBattle_00001F28 {
    virtual ~t_DllBattle_00001F28();
};
static void Free(void*& data) {
    if (data != 0) {
        f_DllBattle_000012D8(data);
        data = 0;
    }
}
namespace xy_system {
class H3dObonShaderModel : public t_DllBattle_00001F28 {
public:
    virtual ~H3dObonShaderModel();
    u8 unk_4[0x17C];
    void* data;
};


#endif
