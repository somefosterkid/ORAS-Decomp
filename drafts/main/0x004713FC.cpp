//! 0x004713FC sub_main_004713FC
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "proto/sub_00145334.h"
#include "proto/sub_main_0013FA78.h"
extern "C" s32 sub_main_004C6C78(const void *);

inline void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) {
    return sub_main_0013FA78(size, heap, 1);
}

extern "C" {
void sub_main_00474E5C(Unk_main_vtable_005E0EF0 *self, Unk_004713FC_Resource *res, Unk_004713FC_Request *req, Unk_004713FC_Owner *owner);
Unk_004713FC_Request * sub_main_00475794(Unk_main_vtable_005E0EF0 *self, s8 a1);
void sub_main_00470AC4(Unk_main_vtable_005E0EF0 *self, Unk_004713FC_ResourceData *res, Unk_004713FC_Request *req, Unk_004713FC_ParamData *param);
void sub_main_00471DF4(Unk_main_vtable_005E0EF0 *self, u16 a1, u8 a2, u8 a3, Unk_main_Heap *heap);
void sub_main_0046FE44(Unk_main_vtable_005E0EF0 *self, Unk_004713FC_ResourceData *res, Unk_004713FC_ParamData *param);
void sub_main_0047302C(Unk_main_vtable_005E0EF0 *self, Unk_004713FC_ResourceData *res, Unk_004713FC_ParamData *param);
void sub_main_0046F950(Unk_main_vtable_005E0EF0 *self, Unk_004713FC_ResourceData *res, Unk_004713FC_ParamData *param);
void sub_main_00477FB0(Unk_main_vtable_005E0EF0 *self);
}

static inline bool IsSpecialForm(const u16 &species, u8 form) {
    if (species == 716 || (species == 646 && (form == 1 || form == 2))) {
        return true;
    }
    return false;
}

static inline Unk_004713FC_ParamData * CopySet(Unk_main_vtable_005E0EF0 *self) {
    for (int i = 0; i < 7; i++) {
        if (self->m_1f0v[i]) {
            self->m_20c[i].m_v = self->m_1f0v[i];
        }
    }
}

static __forceinline s32 Call1(const void * const &a0) { return sub_main_004C6C78(a0); }
static __forceinline void Step1(Unk_main_vtable_005E0EF0 * &self, Unk_004713FC_ParamData *r_) {
    Unk_004713FC_ResourceData * arg2_1 = &self->m_398v;
    Unk_main_vtable_005E0EF0 * arg2_0 = self;
    sub_main_0046FE44(arg2_0, arg2_1, r_);
    sub_main_0047302C(self, &self->m_398v, &self->m_35c);
    sub_main_0046F950(self, &self->m_398v, &self->m_35c);
    if (self->m_37c != -1) {
        sub_main_00477FB0(self);
    }
    self->m_336 = 1;
}
static __forceinline void Call2(Unk_main_vtable_005E0EF0 * const &a0, u16 a1, const u8 &a2, u8 a3, Unk_main_Heap * a4) { sub_main_00471DF4(a0, a1, a2, a3, a4); }
extern "C" void sub_main_004713FC(Unk_main_vtable_005E0EF0 *self, const Unk_004713FC_Request *request, Unk_004713FC_Owner *owner, void *a3, const Unk_004713FC_ParamData *param, Unk_004713FC_Shared *shared) {
    void * const &a3_ref = a3;
    Unk_004713FC_Request req = *request;
    if (param != 0) {
        sub_00145334(&self->m_35c, param, 0x39);
    } else {
        Unk_004713FC_Param def;
        sub_00145334(&self->m_35c, &def, 0x39);
    }
    if (req.m_5 == 1) {
        req.m_0 = 0x2D2;
    }
    if (self->m_36d == 2) {
        if (IsSpecialForm(req.m_0, req.m_2)) {
            self->m_36d = 1;
        } else {
            self->m_36d = 0;
        }
    }
    self->m_448 = (Unk_main_FormTable_0046C048 *) shared;
    Unk_004713FC_Resource res;
    if (self->m_448 != 0) {
        res.m_0 = reinterpret_cast<Unk_004713FC_Shared *>(self->m_448)->m_4;
    } else {
        res.m_0 = new (owner->m_4->GetHeap()) Unk_main_vtable_005DD6F8(owner->m_4->GetHeap(), 8, 1);
    }
    sub_main_00474E5C(self, &res, &req, owner);
    Unk_004713FC_Request &r = req;
    if (self->m_336 == 0) {
        Unk_004713FC_ParamData &pp = self->m_35c;
        self->m_335 = self->m_36c;
        self->m_c = owner;
        self->m_10 = a3_ref;
        self->m_398v = res;
        Unk_004713FC_Request * r_ = sub_main_00475794(self, self->m_36c);
        Unk_004713FC_ParamData * arg3_3 = &pp;
        Unk_main_vtable_005E0EF0 * arg1_0 = self;
        sub_main_00470AC4(arg1_0, &self->m_398v, r_, arg3_3);
    }
    self->m_3d4 = req.m_4;
    Unk_main_Heap *heap = owner->m_4->GetHeap();
    self->m_3e8 = req.m_8;
    Call2(self, Call1(&req), req.m_2, req.m_3, heap);
    if (self->m_335 == 0 && self->m_336 == 0) {
        Unk_004713FC_ParamData * r_ = CopySet(self);
        Step1(self, r_);
    }
    if (self->m_448 == 0) {
        delete res.m_0;
    }
}
