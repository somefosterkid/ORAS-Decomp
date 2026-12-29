#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000027F0_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_000027F0_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000027F0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app14travelPokeDemo14trpk_MainScene3vf3Ev__DllBattle_0x000027F0.cpp
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_000022F8.h"
// trpk_MainScene's step. The class has the game's name; fields and other names are guesses.
struct Vec3_f_DllBattle_000027F0 {
    f32 x, y, z;
    Vec3_f_DllBattle_000027F0() {}
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    Vec3_f_DllBattle_000027F0(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
class Unk_DllBattle_Model_f_DllBattle_000027F0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void GetPlace(u32 joint, Vec3_f_DllBattle_000027F0* out);
};
struct Unk_DllBattle_Save {
    u8 pad_0[0x13648];
    u32 unk_13648;
};
struct Unk_DllBattle_SaveOwner {
    Unk_DllBattle_Save* save;
};
struct Unk_DllBattle_Game {
    u8 pad_0[0x1c];
    Unk_DllBattle_SaveOwner* save;
};
extern "C" {
void f_DllBattle_0007C11C(app::travelPokeDemo::trpk_Viewer* me, u32 a, u32 id);
void f_DllBattle_0003E994(app::travelPokeDemo::trpk_Viewer* me, const Vec3_f_DllBattle_000027F0* place);
f32 f_DllBattle_0002D0E0(Unk_DllBattle_Model_f_DllBattle_000027F0* model);
void f_DllBattle_0007C0D8(app::travelPokeDemo::trpk_Viewer* me, const Vec3_f_DllBattle_000027F0* size);
void f_DllBattle_000001B0(void*, u32, u32);
void f_DllBattle_00000188(void*, u32, void*);
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_00000240(u32, u32, s32, u32);
void f_DllBattle_0007C0AC(void* window, void* text, u32);
bool f_DllBattle_000AB780(void* window);
bool f_DllBattle_00000248(void*, u32, u32);
bool f_DllBattle_00000250(void*);
void f_DllBattle_0007C058(void* window);
Unk_DllBattle_Game* f_DllBattle_00000190();
void* f_DllBattle_00000258(void*, u32);
void f_DllBattle_00000260(u32* a0, void* member, u32 a2);
u32 f_DllBattle_00000268(u32, u32, u32, u32);
bool f_DllBattle_00000230();
}


#endif
