//@flags: fpreg
//! DllKawaigari:0x00040458 sub_DllKawaigari_00040458
#include "types.h"
#include "Unk_DllKawaigari_Root.h"
#include "Pawn/amx.h"
extern "C" s32 sub_DllKawaigari_00040458(AMX *amx, const cell *params) {
    data_DllKawaigari_0010CD64.m_10->m_tail.m_128 = (f32) params[1];
    return 1;
}
