//@flags: fpregNoai
//! 0x003E7188 sub_main_003E7188
#include "types.h"
#include "main/sub_main_003E7188.h"
#include "main/Unk_sub_003E7188_Arg0.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "proto/sub_main_00362580.h"
#include "main/Unk_main_flow_00131FE0_A0.h"
#include "Unk_main_vtable_005DF24C.h"
#include "DllKawaigari/KgPair.h"

// kept for its caller
extern "C" s32 sub_main_0012DB70(s32, s32, s32, Unk_main_flow_00131FE0_A0 *, KgPair);
extern "C" void sub_00362580(Unk_main_vtable_005DF24C_Poly *self, s32 arg1, s32 arg2, Unk_main_flow_00131FE0_A0 *arg3, KgPair p) {
    sub_main_0012DB70(*(s32 *)((u8 *)self + 0x30), arg1, arg2, arg3, p);
}

extern "C" s32 sub_main_00361A10(void *a, u32 b, u32 c, u32 d);
extern "C" u32 sub_main_003469D4(Unk_main_ShopItemList *list, s32 index);
extern "C" s32 sub_main_00346A44(Unk_main_ShopItemList *list, s32 index);
extern "C" s32 sub_main_00346BB8(Unk_main_ShopItemList *list, s32 index);
extern "C" s32 sub_main_003B74C4(u32 item);
extern "C" s32 sub_main_00361FFC(void *window, s32 field, s32 value, s32 a, s32 b);
extern "C" s32 sub_main_00450908(void *window, s32 field, u32 item, s32 count);
extern "C" s32 sub_main_00451B58(u32 a, s32 field, u32 item, s32 count);
extern "C" s32 sub_main_003E5BFC(void *self, s32 message);

static __forceinline s32 GetIndex(const Unk_sub_003E7188_Arg0 *const &self)
{
    return self->m_18 + self->m_1c;
}

static __forceinline Unk_DllTownmap_Window *GetWindow(const Unk_sub_003E7188_Arg0 *const &self)
{
    return reinterpret_cast<Unk_DllTownmap_Window *>(self->m_274);
}

static __forceinline s32 CountDigits(s32 value)
{
    s32 digits = 1;
    while (value >= 10) {
        value /= 10;
        digits++;
    }
    return digits;
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
class Unk_DllTownmap_Window;
static inline void TwinHeld(Unk_sub_003E7188_Arg0 * self, s32 total, int kHeld)
{
    sub_00362580(GetWindow(self), 2, total, CountDigits(total), kHeld, kHeld);
}

extern "C" s32 sub_main_003E7188(void *a0) {
    u8 *a0_t = (u8 *)a0;
    Unk_sub_003E7188_Arg0 *self;
    u32 item;
    u32 item_c;
    s32 val;
    s32 total;
    s32 message;
    s32 level;
    self = static_cast<Unk_sub_003E7188_Arg0 *>(a0);
    sub_main_00361A10(self->m_274, 0, 0x40, 1);
    sub_main_00361A10(self->m_274, 0, 0x71, 1);
    if (self->m_235 == 0) {
        u8 * a0_t_in = a0_t;
        item = sub_main_003469D4(&self->m_28, GetIndex(self));
        level = M2C_FIELD(a0_t_in, s32 *, 0x24);
        if (self->m_2a4 == 4) {
            item_c = item;
            s32 level_in = level;
            sub_main_00451B58(M2C_FIELD(self, s32 *, 0x30), 0, item, level_in);
        } else {
            const s32 &k = 0;
            sub_main_00450908(self->m_274, k, item, ((s32) (self->m_24)));
        }
        sub_00362580(GetWindow(self), 1, self->m_24, (self->m_24 > 9 ? 1 : 0) + 1, 1, 1);
    } else {
        val = 3;
        const s32 &k_2 = 0;
        const s32 &k_3 = 0;
        const s32 &k_4 = 1;
        sub_00362580(GetWindow(self), k_3, sub_main_003B74C4((u16)sub_main_003469D4(&self->m_28, GetIndex(self))) + 1, val, k_2, k_4);
        sub_main_00361FFC(self->m_274, 1, sub_main_00346A44(&self->m_28, GetIndex(self)), 0, 0);
    }
    total = sub_main_00346BB8(&self->m_28, GetIndex(self)) * self->m_24;
    TwinHeld(self, total, 1);
    if (self->m_235 != 0) {
        message = 0;
        switch (self->m_2a4) {
        case 0:
        case 4:
            message = 0x23;
            break;
        case 1:
        case 2:
            message = 0x4F;
            break;
        case 3:
            message = 0x4E;
            break;
        }
        return sub_main_003E5BFC(self, message);
    }
    if (self->m_24 > 1) {
        return sub_main_003E5BFC(self, self->m_294);
    }
    return sub_main_003E5BFC(self, self->m_290);
}
