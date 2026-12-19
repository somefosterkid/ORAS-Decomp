#ifndef DLLUSSECRETBASE_UNK_SBHANDLER_H
#define DLLUSSECRETBASE_UNK_SBHANDLER_H

#include "types.h"

// Names and fields are guesses; only offsets and vtable slots are from the binary.
struct Unk_SBSub {
    u32 m_pad00[2];
    u16 m_kind; // +0x08
};

struct Unk_SBEvent {
    u32 m_pad00;
    Unk_SBSub* m_sub; // +0x04
    u32 m_08;
    u8 m_pad0C[3];
    u8 m_flag0F;      // +0x0F
};

struct Unk_SBMesh {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(u32); // +0xCC
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57();
    virtual void vf17();  // slot 17 (slotsig g6t956: game call sites)
    virtual void vf18();  // slot 18 (slotsig g6t956: game call sites)
    virtual void vf19();  // slot 19 (slotsig g6t956: game call sites)
    virtual void vf20();  // slot 20 (slotsig g6t956: game call sites)
    virtual void vf21();  // slot 21 (slotsig g6t956: game call sites)
    virtual void vf22();  // slot 22 (slotsig g6t956: game call sites)
    virtual void vf23();  // slot 23 (slotsig g6t956: game call sites)
    virtual void vf24();  // slot 24 (slotsig g6t956: game call sites)
    virtual void vf25();  // slot 25 (slotsig g6t956: game call sites)
    virtual void vf26();  // slot 26 (slotsig g6t956: game call sites)
    virtual void vf27();  // slot 27 (slotsig g6t956: game call sites)
    virtual void vf28();  // slot 28 (slotsig g6t956: game call sites)
    virtual void vf29();  // slot 29 (slotsig g6t956: game call sites)
    virtual void vf30();  // slot 30 (slotsig g6t956: game call sites)
    virtual void vf31();  // slot 31 (slotsig g6t956: game call sites)
    virtual void vf32();  // slot 32 (slotsig g6t956: game call sites)
    virtual void vf33();  // slot 33 (slotsig g6t956: game call sites)
    virtual void vf34();  // slot 34 (slotsig g6t956: game call sites)
    virtual void vf35();  // slot 35 (slotsig g6t956: game call sites)
    virtual void vf36();  // slot 36 (slotsig g6t956: game call sites)
    virtual void vf37();  // slot 37 (slotsig g6t956: game call sites)
    virtual void vf38();  // slot 38 (slotsig g6t956: game call sites)
    virtual void vf39();  // slot 39 (slotsig g6t956: game call sites)
    virtual void vf40();  // slot 40 (slotsig g6t956: game call sites)
    virtual void vf41();  // slot 41 (slotsig g6t956: game call sites)
    virtual void vf42();  // slot 42 (slotsig g6t956: game call sites)
    virtual void vf43();  // slot 43 (slotsig g6t956: game call sites)
    virtual void vf44();  // slot 44 (slotsig g6t956: game call sites)
    virtual void vf45();  // slot 45 (slotsig g6t956: game call sites)
    virtual void vf46();  // slot 46 (slotsig g6t956: game call sites)
    virtual void vf47();  // slot 47 (slotsig g6t956: game call sites)
    virtual void vf48();  // slot 48 (slotsig g6t956: game call sites)
    virtual void vf49();  // slot 49 (slotsig g6t956: game call sites)
    virtual void vf50();  // slot 50 (slotsig g6t956: game call sites)
    virtual void vf51(u32 a1);  // slot 51 (slotsig g6t956: game call sites)
    virtual void vf52();  // slot 52 (slotsig g6t956: game call sites)
    virtual void vf53();  // slot 53 (slotsig g6t956: game call sites)
    virtual void vf54();  // slot 54 (slotsig g6t956: game call sites)
    virtual void vf55();  // slot 55 (slotsig g6t956: game call sites)
    virtual void vf56();  // slot 56 (slotsig g6t956: game call sites)
    virtual void vf57();  // slot 57 (slotsig g6t956: game call sites)
    virtual void vf58(u32 a1);  // slot 58 (slotsig g6t956: game call sites)
    virtual void v58(u32); // +0xE8
};

struct Unk_SBHandler {
    u32 m_pad00[17];
    Unk_SBMesh* m_mesh; // +0x44
    u32 m_pad48[3];
    u16 m_field54;      // +0x54
};

#endif
