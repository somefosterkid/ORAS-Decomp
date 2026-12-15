#pragma once
#include "types.h"
#include "Vec3.h"

struct CEHolder;
struct CEOwner { u8 m_00[0xc]; CEHolder* m_0c; };
struct CEModelSet;
struct CEModel;

struct ContactEncountEvent;

struct ContactEncountCleanupHost {
    u8 m_00[0x48];
    void* m_48;
};

CEOwner* f_DllFieldEventContactEncount_00000228(void* a0);
CEModelSet* f_DllFieldEventContactEncount_00000240(CEHolder* a0);
void f_DllFieldEventContactEncount_00000248(float a0);
CEModel* f_DllFieldEventContactEncount_00000250(CEModelSet* a0, u8 a1);
CEModel* f_DllFieldEventContactEncount_00000258(CEModelSet* a0, u8 a1);
void f_DllFieldEventContactEncount_00000260(CEModel* a0, float a1);
void f_DllFieldEventContactEncount_00000268(CEModel* a0, float a1);
void f_DllFieldEventContactEncount_000002D8(CEHolder* a0);
void f_DllFieldEventContactEncount_000002E0(CEHolder* a0);

struct CEParams {
    u32 m_00[4];
    u16 m_10;
};

struct CEObject;
void f_DllFieldEventContactEncount_000001E0(CEObject* a0, int a1);

struct ContactEncountEvent {
    u8 m_00[0x18];
    u16 m_18;
    u8 m_1a[0x24 - 0x1a];
    Vec3 m_24;
    CEObject* m_30;
    u32 m_34;
    u32 m_38[4];
    u16 m_48;
    u8 m_4a[2];
    f32 m_4c;
};

void ContactEncountEvent_Setup(ContactEncountEvent* self, const Vec3* pos, CEObject* obj, u32 v, u16 id, const CEParams* p, f32 f);
