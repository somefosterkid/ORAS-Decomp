#ifndef INCLUDE_MAIN_UNK_MAIN_00482210_H
#define INCLUDE_MAIN_UNK_MAIN_00482210_H
#include "types.h"

// the object handled by sub_main_00482210 / sub_main_004823A4: a counted array of item pointers
struct Unk_main_00482210_Item {
    u8 unk_0[4];
    void *m_4;      // +0x4
    u8 unk_8[8];
    f32 m_10;       // +0x10
    f32 m_14;       // +0x14
    f32 m_18;       // +0x18
    s32 m_1c;       // +0x1c
};

class Unk_main_00482210 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(Unk_main_00482210_Item *item);   // vtable +0x118
    virtual void v71(Unk_main_00482210_Item *item);   // vtable +0x11c

    Unk_main_00482210_Item *ItemAt(u32 i) const {
        if (m_count > i) return m_items[i];
        return 0;
    }

    u8 unk_4[0x15c];
    Unk_main_00482210_Item **m_items;   // +0x160
    u8 unk_164[0xc];
    u32 m_count;                        // +0x170
};
#endif
