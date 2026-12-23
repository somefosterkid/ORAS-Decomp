#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000D2354_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000D2354_H
#include "types.h"
struct Unk_00061A04;
struct Unk_DllBattle_PokeParam;
struct Unk_DllBattle_000D2354_Status;

// Interface held at +0x14 of the object sub_DllBattle_000D2354 reads. Only the slots it calls are named by offset.
struct Unk_DllBattle_000D2354_Module {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual Unk_00061A04 *m_vf44();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22();
    virtual Unk_DllBattle_000D2354_Status *m_vf5C(u32 id);
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual u32 m_vf7C();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56();
    virtual u32 m_vfE4(Unk_DllBattle_PokeParam *poke, u32 move);
    virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual u32 m_vf168();
    virtual u32 m_vf16C();
};

struct Unk_DllBattle_000D2354_Self {
    u8 unk_0[0x14];
    Unk_DllBattle_000D2354_Module *m_14;
    u8 unk_18[4];
    u8 m_1c;
    u8 m_1d;
    u8 unk_1e;
    u8 m_1f;
    u8 unk_20[0x11];
    u8 m_31[0xe];
    u8 m_3f;
};

// the record sub_DllBattle_000D2354 fills
struct Unk_DllBattle_000D2354_Out {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
    u8 m_c;
    u8 m_d;
    u8 m_e;
};
#endif
