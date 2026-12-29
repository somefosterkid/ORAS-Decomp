#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003E0C1C_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003E0C1C_H

// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003E0C1C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/sub_003E0C1C__0x003E0C1C.cpp
#include "types.h"
// names are guesses
typedef unsigned long long Unk_Id64;
struct Unk_main_PairInfo { u32 first; u32 pad; Unk_Id64 host; };
struct Unk_main_MemberInfo { u32 a; u32 b; Unk_Id64 id; };
class Unk_main_PairSource {
public:
    virtual Unk_main_PairInfo GetInfo();
    virtual Unk_main_MemberInfo GetMember(u32 at);
    virtual u32 GetCount();
    virtual void vf3();
    virtual u32 GetSecond();
    virtual u32 GetKind();
};
struct Unk_main_PairRoot { u8 pad[0x194]; Unk_main_PairSource* own; Unk_main_PairSource* other; };
struct Unk_main_PairArg { u8 pad[0x1c]; Unk_main_PairRoot* root; u8 pad20[0x18]; void* net; };
class t_0043964C;
struct Unk_main_PairSelf { u8 pad[0x1c]; void* heap; u8 kind; u8 host; u8 pad22[0x112]; t_0043964C* manager; };
extern "C" {
void sub_0011F074(u32, u32, u32);
void* sub_001235A8(u32, void*);
void* sub_0016BD98(void*, Unk_main_PairInfo*);
void* sub_0014EA9C(void*);
void sub_00438DD4(void*, u32, u32);
void sub_00439554(void*, void*, Unk_Id64*, u32, u32);
void* sub_0012BA8C();
void sub_0041B5B0(void*, void*);
}
class t_0043964C {
public:
    t_0043964C(u32 host, u32 kind);
    void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return sub_001235A8(size, heap); }
    u8 pad[0x118];
};

#endif
