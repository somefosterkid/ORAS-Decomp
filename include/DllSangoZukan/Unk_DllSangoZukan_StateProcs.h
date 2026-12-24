// The sub processes and work records Unk_DllSangoZukan_vtable_000310E0's state machine (DllSangoZukan:0x00024928) drives.
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_STATEPROCS_H
#define INCLUDE_UNK_DLLSANGOZUKAN_STATEPROCS_H

#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_000310E0.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030D20.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_Rec17_004C8FF0.h"

struct Unk_PostmanPokeObj;
struct Unk_DllSangoZukan_Text;
struct Unk_DllSangoZukan_Msg;
struct Unk_DllSangoZukan_Model;

// the game data block Data58 points at
struct Unk_DllSangoZukan_GameData {
    u8 unk_0[0x3418];
    u8 m_3418[0x14f68 - 0x3418];
    u8 m_14f68[0x1c8d4 - 0x14f68];
    u8 m_1c8d4[4];
};

struct Unk_DllSangoZukan_Data58 {
    Unk_DllSangoZukan_GameData *m_0;
    u8 unk_4[0x10];
    Unk_DllSangoZukan_Model *m_14;
};

struct Unk_DllSangoZukan_Work5C {
    u8 unk_0[0x10];
    Unk_PostmanPokeObj *m_10;
    u8 m_14;
};

// 0x20 bytes, handed to code.bin 0x00368E14
struct Unk_DllSangoZukan_InputRequest {
    u8 *m_0;
    u32 m_4;
    u32 m_8;
    Unk_PostmanPokeObj *m_c;
    u8 m_10;
    Unk_main_vtable_005DE3BC *m_14;
    u32 m_18;
    u8 m_1c;
    u8 m_1d;
};

struct Unk_DllSangoZukan_ProcIdle : Unk_DllSangoZukan_vtable_000310E0_Poly {
    Unk_DllSangoZukan_ProcIdle() { m_4 = 0; }
};

// 0x18 bytes, constructed in place by the state machine
struct Unk_DllSangoZukan_ProcA0 : Unk_DllSangoZukan_ProcIdle {
    Unk_DllSangoZukan_ProcA0() : m_8(0), m_c(0), m_10(0), m_14(0) {}
    virtual void vf2();
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllSangoZukan_00000210(size, heap); }
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};

struct Unk_DllSangoZukan_Param00029E30 {
    Unk_DllSangoZukan_Param00029E30() : m_0(0), m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0) {}
    Unk_DllSangoZukan_ParentHeap *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_1c;
    u8 m_20;
};

struct Unk_DllSangoZukan_Proc00029E30 : Unk_DllSangoZukan_vtable_000310E0_Poly {
    u8 unk_8[0x48];
    u32 m_50;
    u8 unk_54[0x24];
};

struct Unk_DllSangoZukan_Param0000AAA0 {
    Unk_DllSangoZukan_Param0000AAA0() : m_0(0), m_4(0), m_8(0), m_c(0), m_10(0), m_14(0) {}
    Unk_DllSangoZukan_ParentHeap *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    Unk_DllSangoZukan_ProcC4 *m_14;
};

// the message data and the index of the text it shows
struct Unk_DllSangoZukan_TextSource {
    Unk_DllSangoZukan_Text *m_0;
    u8 unk_4[0x24];
    u32 m_28;
};

struct Unk_DllSangoZukan_Proc0000AAA0 : Unk_DllSangoZukan_vtable_000310E0_Poly {
    u8 unk_8[0x10];
    Unk_DllSangoZukan_TextSource m_18;
    u8 unk_44[0x54];
};

struct Unk_DllSangoZukan_Param0000F930 {
    Unk_DllSangoZukan_Param0000F930() : m_0(0), m_4(0) {}
    Unk_DllSangoZukan_ParentHeap *m_0;
    Unk_DllSangoZukan_Data58 *m_4;
};

struct Unk_DllSangoZukan_Model28 {
    u8 unk_0[0x28];
};

struct Unk_DllSangoZukan_Proc0000F930 {
    virtual ~Unk_DllSangoZukan_Proc0000F930();  // slots 0,1
    Unk_main_Heap *m_4;
    Unk_DllSangoZukan_Data58 *m_8;
    u8 unk_c[0xc8];
    Unk_DllSangoZukan_Model28 *m_d4;
    Unk_DllSangoZukan_Model28 *m_d8;
    u8 unk_dc[0x4];
    u8 m_e0;
};

struct Unk_DllSangoZukan_ProcAC : Unk_DllSangoZukan_vtable_000310E0_Poly {
    u8 unk_8[0xc];
};

struct Unk_DllSangoZukan_ProcC4 : Unk_DllSangoZukan_vtable_000310E0_Poly {
    u8 unk_8[0x20];
    Unk_DllSangoZukan_Proc0000AAA0 *m_28;
    u8 unk_2c[0x10];
    Unk_DllSangoZukan_Msg *m_3c;
};

struct Unk_DllSangoZukan_ProcCC : Unk_DllSangoZukan_vtable_000310E0_Poly {
    u8 unk_8[0x3c];
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_44;
    Unk_DllSangoZukan_vtable_000310E0_Poly *m_48;
    u8 unk_4c[0x10];
    u32 m_5c;
    u8 unk_60[0xb9c];
    u32 m_bfc;
    u32 m_c00;
};

extern const u8 data_DllSangoZukan_000312EC[];
extern const u32 data_DllSangoZukan_0002C034[];

#endif
