//@flags: fpreg
//! 0x003EAC2C sub_main_003EAC2C
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_003FBA14.h"
#include "Unk_main_vtable_005DF124.h"
#include "main/Unk_sub_main_003EAC2C.h"
extern "C" u8 * sub_main_0041B650(const void *);
extern "C" s32 sub_main_0012BCA4(s32 a0);

extern "C" void sub_main_0033A2A8(s32 arg0);
extern "C" Unk_003EAC2C_System *sub_main_0012BA8C(void);
extern "C" void sub_main_004405D4(void *a0, s32 a1);
extern "C" s32 sub_main_0043F194(void *a0);
extern "C" void sub_main_0041B6C0(Unk_003EAC2C_System *sys);
extern "C" Unk_003EAC2C_Target *sub_main_0052B1FC(Unk_3FBA_Mgr *mgr);
extern "C" u32 sub_main_0041B6D0(Unk_003EAC2C_System *sys, void *heap);
extern "C" void sub_main_0036AEC0(CroSceneOwner *owner, Unk_003EAC2C_Request *request);
extern "C" s16 *sub_main_003FE270(s32 a0, s32 a1);
extern "C" void sub_main_0041B658(Unk_003EAC2C_System *sys);
extern "C" Unk_003EAC2C_Widget *sub_main_0052B114(Unk_3FBA_Mgr *mgr);

static __forceinline void *GetSubObject()
{
    return sub_main_0041B650(sub_main_0012BA8C());
}

static __forceinline void SetupRequest(Unk_003EAC2C_Task *self, u32 handle)
{
    Unk_003EAC2C_Request &request = self->m_30;
    request.m_0 = 0;
    request.m_4 = 0;
    request.m_8 = 0;
    request.m_c = 0;
    request.m_14.word = 0;
    request.m_18 = handle;
    request.m_20.word = 0;
    request.m_10 = &self->m_1c;
    request.m_14.value = self->m_2c;
    request.m_1c = self->m_28;
    request.m_20.value = 1;
}

extern "C" s32 sub_main_003EAC2C(Unk_003EAC2C_Task *self, Unk_003EAC2C_Context *context) {
    s32 result;
    void *heap;
    Unk_3FBA_Mgr *mgr;
    Unk_3FBA_Mgr *mgr_s;
    Unk_main_vtable_005DF124 *event;
    u32 handle;
    u32 handle_c2;
    u32 handle_c;
    result = 0;
    switch (self->m_state) {
    case 0:
        sub_main_0033A2A8(1);
        sub_main_004405D4(GetSubObject(), 1);
        self->m_state++;
        break;
    case 1:
        if (sub_main_0043F194(GetSubObject())) {
            sub_main_0041B6C0(sub_main_0012BA8C());
            sub_main_0052B1FC(context->m_18)->vf6(0, 0, 0);
            self->m_state++;
        }
        break;
    case 2:
        {
            heap = (void *)(sub_main_0012BCA4(8));
            handle = sub_main_0041B6D0(sub_main_0012BA8C(), heap);
            handle_c2 = handle;
            handle_c = handle_c2;
            self->m_30.m_0 = 0;
            self->m_30.m_4 = 0;
            self->m_30.m_8 = 0;
            self->m_30.m_c = 0;
            self->m_30.m_14.word = 0;
            self->m_30.m_18 = handle_c;
            self->m_30.m_20.word = 0;
            self->m_30.m_10 = &self->m_1c;
            self->m_30.m_14.value = self->m_2c;
            self->m_30.m_1c = self->m_28;
            self->m_30.m_20.value = 1;
            sub_main_0036AEC0(context->m_14, &self->m_30);
            self->m_state++;
            break;
        }
    case 3:
        {
            mgr_s = context->m_18;
            event = new (sub_main_0012BC9C(mgr_s)) Unk_main_vtable_005DF124(sub_main_0012BC9C(mgr_s));
            sub_main_00108D40(mgr_s, reinterpret_cast<Unk_3FBA_Event *>(event));
            self->m_state++;
            break;
        }
    case 4:
        *sub_main_003FE270(self->m_20, self->m_24) = self->m_1c;
        if (self->m_1c != 0) {
            sub_main_0041B658(sub_main_0012BA8C());
        }
        self->m_state++;
        break;
    case 5:
        sub_main_0052B114(context->m_18)->vf7();
        self->m_state++;
        break;
    case 6:
        result = 1;
        self->m_state = 7;
        break;
    }
    return result;
}
