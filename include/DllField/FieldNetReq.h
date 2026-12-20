#ifndef DLLFIELD_FIELDNETREQ_H
#define DLLFIELD_FIELDNETREQ_H

#include "types.h"
#include "main/PssPeerId.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EE0.h"
#include "DllField/Unk_DllField_Misc3.h"
#include "DllField/Unk_DllField_00070654.h"

// Names are guesses: only the offsets are the game's.
// Request block filled by the two owner classes below and handed to a factory.
struct FieldNetReqA {
    Unk_DllField_00070654* m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    u8 m_18;
    u8 unk_19[0x28 - 0x19];
    netapp::pss::PssPeerId m_28;
    u8 unk_38[0x58 - 0x38];
};

struct FieldNetReqB {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    union { u32 m_0c; u8 f_0c; };
    s32 m_10;
    u8* m_14;
    u32 m_18;
    union { u32 m_1c; u8 m_1c_b[4]; };
    u32 m_20;
    union { u32 m_24; u8 f_24; };
};

struct FieldNetTree1 { u8* m_00; u8 unk_04[0x10]; u32 m_14; };
struct FieldNetTree0 { u8 unk_0[0x1c]; FieldNetTree1* m_1c; };
struct FieldNetTreeRoot { u8 unk_0[0x18]; FieldNetTree0* m_18; };

struct FieldNetOwnerA {
    u8 unk_00[0x1c];
    void* m_1c;
    Unk_DllField_00070654* m_20;
    u8 unk_24[4];
    FieldNetReqA* m_28;
    u32 m_2c;
    u8 unk_30[0x5c - 0x30];
    u8 m_5c;
    u8 unk_5d[0x68 - 0x5d];
    u32 m_68;
    u32 m_6c;
    Unk_DllField_00070654* m_70;
    u8 unk_74[4];
    netapp::pss::PssPeerId m_78;
    netapp::pss::PssPeerId m_88;
    u8 unk_98[0xbc - 0x98];
    u32 m_bc;

};

struct FieldNetOwnerB {
    u8 unk_00[0x18];
    FieldNetTree0* m_18;
    void* m_1c;
    Unk_DllField_00070654* m_20;
    u8 unk_24[4];
    FieldNetReqB* m_28;
    u32 m_2c;
    u8 unk_30[0x64 - 0x30];
    void* m_64;
    u32 m_68;
    u32 m_6c;
    u8 unk_70[8];
    Unk_DllField_Quad m_78;

};

extern "C" Unk_DllField_00070654* sub_0036AE94(void* handle, FieldNetReqA* req);
extern "C" Unk_DllField_00070654* sub_0036AB8C(void* handle, FieldNetReqB* req);
extern "C" s8 sub_003E1CC0();
void f_DllField_0007AFC4(u8* dst, s32 v);
bool f_DllField_0006F11C(FieldNetOwnerA* o);
void f_DllField_0006F3E4(FieldNetOwnerB* o, s32 arg);

#endif
