#ifndef INCLUDE_DLLUSSECRETBASE_UPSTREAM_F_DLLUSSECRETBASE_000061FC_H
#define INCLUDE_DLLUSSECRETBASE_UPSTREAM_F_DLLUSSECRETBASE_000061FC_H

// from lovinitvernon/oras-decomp (CC0), src/DllUSSecretBase/unsorted/f_DllUSSecretBase_000061FC.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllUSSecretBase_PanelMesh {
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
    virtual void v51(u32);
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58(u32);
};

struct Unk_DllUSSecretBase_SpinPanel {
    void* vtable;
    u16 kind;
    u8 pad_6[0x12];
    u8 direction;
    u8 pad_19[0x2B];
    Unk_DllUSSecretBase_PanelMesh* mesh;
    u8 pad_48[0xC];
    u8 turns;
};

struct Unk_DllUSSecretBase_SpinResult {
    u8 pad_0[8];
    u16 turns;
    u16 way;
};

struct Unk_DllUSSecretBase_SpinEvent {
    void* actor;
    Unk_DllUSSecretBase_SpinResult* result;
};

#endif
