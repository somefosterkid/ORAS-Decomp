//@flags: fpreg
//! DllSangoZukan:0x000092C4 _ZN33Unk_DllSangoZukan_vtable_00030B40C1ERK27Unk_DllSangoZukan_ScreenArg
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
extern "C" void sub_DllSangoZukan_00000608(void *dst, u32 size);

Unk_DllSangoZukan_vtable_00030B40::Unk_DllSangoZukan_vtable_00030B40(const Unk_DllSangoZukan_ScreenArg& arg)
    : m_heap(static_cast<Unk_ZukanScreenHost*>(arg.m_0)), m_c(arg.m_4), m_10(arg.m_8), m_14(arg.m_c), m_ctx(arg.m_10), m_1c(arg.m_14), m_20(arg.m_18),
      m_24(0), m_28(0), m_30(0), m_34(0), m_38(0), m_3c(0), m_40(0), m_44(0), m_48(0), m_50(0), m_54(0), m_58(0),
      m_200(0), m_204(0), m_208(0), m_20c(4), m_210(0), m_214(0), m_218(0), m_cursor(0), m_220(0), m_224(0), m_228(0.0f), m_22c(0.0f), m_230(0), m_234(0.0f),
      m_238(0), m_23a(0), m_244(0), m_248(0), m_24c(0), m_250(0), m_254(0.0f), m_258(0.0f), m_25c(0), m_260(0), m_264(0.0f), m_268(0), m_26a(0),
      m_284(0), m_entryCount(0), m_df4(0), m_1960(0), m_1964(0), m_1968(0), m_196c(0), m_196e(0), m_1990(0), m_1994(0), m_199c(0), m_list(0), m_19a4(0) {
    sub_DllSangoZukan_00000608(m_250e, sizeof(m_250e));
    for (int i = 0; i < 2; i++) {
        m_23c[i] = 0;
        m_240[i] = 0;
    }
    for (int i = 0; i < 5; i++) {
        m_ring26c[i] = 0;
        m_ring276[i] = 0;
    }
}
