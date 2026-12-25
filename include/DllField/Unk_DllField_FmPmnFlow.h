// FM_Pmn-like flow object (state at +0x5d8) and the records it points to. Its accesses run past the 0x52c bytes of
// Unk_DllField_vtable_0010A998, so only the members the flow code touches are laid out here
#ifndef INCLUDE_UNK_DLLFIELD_FMPMNFLOW_H
#define INCLUDE_UNK_DLLFIELD_FMPMNFLOW_H

#include "types.h"
#include "DllField/Unk_DllField_struct_00073794_A1.h"
#include "Unk_main_vtable_005E0374.h"
#include "Unk_main_vtable_005E1014.h"

class Unk_DllField_vtable_00106CA4;
class Unk_main_Heap;
struct Unk_DllField_PmnOwner;
struct Unk_DllField_PmnWork;
struct Unk_DllField_PmnProc;

struct Unk_DllField_PmnRoot {
    f32 m_0;
    Unk_main_Heap *m_4;
};

struct Unk_DllField_PmnUiRequest {
    u32 m_0;  // vptr of the PMN_UiRequest base
    u32 m_4;
    u32 m_8;
    u32 m_c;
    Unk_DllField_PmnOwner *m_10;
    Unk_main_vtable_005E0374 *m_14;
    u32 m_18;
    Unk_main_vtable_005E1014 *m_1c;
    Unk_DllField_PmnWork *m_20;
    u32 m_24;
    Unk_DllField_PmnProc *m_28;
    u32 *m_2c;

    __forceinline void Set(Unk_DllField_PmnWork *work, Unk_DllField_PmnOwner *owner, Unk_DllField_PmnProc *proc,
                           Unk_main_vtable_005E0374 *window, Unk_main_vtable_005E1014 *list, u32 a, u32 b,
                           u32 *value);
};

struct Unk_DllField_PmnSlot {
    u32 m_0;  // object handle (sub_DllField_00001318 takes it as u32)
    u32 m_4;
};


struct Unk_DllField_PmnModel {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_DllField_PmnEventView {
    u8 unk_0[0x1e4];
    Unk_DllField_PmnModel *m_1e4;
};

struct Unk_DllField_PmnEvent {
    u8 unk_0[0x1c];
    Unk_DllField_PmnEventView *m_1c;
    u8 unk_20[0x18];
    u32 m_38;
    u8 unk_3c[0x1c];
    u32 m_58;
};

struct Unk_DllField_PmnOwner {
    u32 m_0;
    Unk_main_Heap *m_4;
    u8 unk_8[0xc];
    Unk_DllField_PmnEvent *m_14;
};

// the parameter block at +0x5a4 the field Proc (DllField:0000DA88) keeps a pointer to
struct Unk_DllField_PmnProcArg {
    Unk_main_vtable_005E1014 *m_0;
    u32 m_4;
    u32 m_8;
    u32 *m_c;
    f32 m_10;
    u32 m_14;
    Unk_DllField_PmnSlot *m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_24;
};

// the Proc made by DllField:0000DA88, seen with the argument this caller gives slot 2
struct Unk_DllField_PmnProc {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_DllField_PmnOwner *owner);
    u8 unk_4[0x18];
    Unk_DllField_PmnOwner *m_1c;
    u32 m_20;
    Unk_DllField_vtable_00106CA4 *m_24;
    Unk_DllField_PmnProcArg *m_28;

    Unk_DllField_vtable_00106CA4 *Get24() const;  // inlined by armlink
};

struct Unk_DllField_PmnWork {
    u8 unk_0[0xc];
    u32 m_c;
    u32 m_10;
    u32 m_14;
    Unk_DllField_PmnEvent *m_18;
    Unk_DllField_PmnOwner *m_1c;
    u32 m_20;
    Unk_main_vtable_005E0374 *m_24;
    u32 m_28;
    u32 m_2c;
    u8 unk_30[0x1000];
    f32 m_1030;

    __forceinline void Set(Unk_DllField_PmnOwner *owner, Unk_main_vtable_005E0374 *a, f32 scale, u32 b, u32 c) {
        m_1030 = scale;
        m_1c = owner;
        m_24 = a;
        m_18 = owner->m_14;
        m_10 = m_18->m_58;
        m_28 = b;
        m_2c = c;
        m_c = 0;
    }
};

__forceinline void Unk_DllField_PmnUiRequest::Set(Unk_DllField_PmnWork *work, Unk_DllField_PmnOwner *owner,
                                                  Unk_DllField_PmnProc *proc, Unk_main_vtable_005E0374 *window,
                                                  Unk_main_vtable_005E1014 *list, u32 a, u32 b,
                                                  u32 *value) {
    m_2c = value;
    m_28 = proc;
    m_18 = owner->m_14->m_38;
    m_1c = list;
    m_10 = owner;
    m_14 = window;
    m_24 = b;
    m_c = a;
    m_20 = work;
}

struct Unk_DllField_PmnData {
    u8 unk_0[0x140];
    Unk_DllField_struct_00073794_A1 m_recs[2];
};

class Unk_DllField_FmPmnFlow {
public:
    u32 m_0;  // vptr
    Unk_DllField_PmnRoot *m_4;
    Unk_DllField_PmnOwner *m_8;
    u8 unk_c[0x8c];
    Unk_DllField_PmnSlot m_slots[4];  // +0x98
    u8 unk_b8[0xc];
    u32 m_c4;
    u8 unk_c8[0x8];
    u32 m_d0;
    u8 unk_d4[0xc];
    Unk_DllField_PmnUiRequest m_e0;
    u8 unk_110[0x400];
    u32 m_510;
    u8 m_514;
    u8 m_515;
    u8 unk_516[0x66];
    u32 m_57c;
    Unk_main_vtable_005E0374 *m_580;
    u32 m_584;
    u32 m_588;
    u32 m_58c;
    Unk_main_vtable_005E1014 *m_590;
    u32 m_594[4];
    Unk_DllField_PmnProcArg m_5a4;
    Unk_DllField_PmnProc *m_5cc;
    Unk_DllField_PmnWork *m_5d0;
    u32 m_5d4;
    u32 m_5d8;
    s8 m_5dc;  // +0x5dc, set once the flow is closed (DllField:0x0006D34C)

    // one-instruction getters armlink inlined (src/DllField/removed/FmPmnGetters.cpp)
    Unk_DllField_PmnSlot *GetSlots();
    u32 GetC4() const;
    u32 GetD0() const;
};

#endif
