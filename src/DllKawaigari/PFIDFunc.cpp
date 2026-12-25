#include "DllKawaigari/PFIDFunc.h"

extern "C" {
void sub_DllKawaigari_000001A8(void *p, u32 size);
void *sub_DllKawaigari_00000490(u32 size, Unk_main_Heap *heap);
void sub_DllKawaigari_000004A0(const char *fmt, ...);
u32 sub_DllKawaigari_0000423C(u32 n);
s32 sub_DllKawaigari_00011460(u32 n, void *work);
void sub_DllKawaigari_00000310(void *p);
void sub_DllKawaigari_00010B50(PfidWork *work);
}

//! DllKawaigari:0x00038298 PFIDFunc::Release
s32 PFIDFunc::Release()
{
    if (m_8 != 0) {
        sub_DllKawaigari_00010B50(m_8);
    }
    if (m_c != 0) {
        sub_DllKawaigari_00000310(m_c);
        m_c = 0;
    }
    return 0;
}

static inline s32 InitWork(PfidWork *w, void *block, void *buf, u16 n)
{
    if (block == 0 || buf == 0) {
        return -104;
    }
    w->m_0 = buf;
    w->m_4 = n;
    w->m_6 = 0;
    w->m_c = 0;
    w->m_e = 40;
    w->m_10 = 1;
    w->m_14 = 80;
    w->m_8 = 0;
    return sub_DllKawaigari_00011460(7, block);
}

//! DllKawaigari:0x000382CC PFIDFunc::Init
s32 PFIDFunc::Init()
{
    m_c = sub_DllKawaigari_00000490(sub_DllKawaigari_0000423C(7), m_10);
    if (m_c == 0) {
        sub_DllKawaigari_000004A0("[ERROR] workMem Malloc Error\n");
        return -1;
    }
    sub_DllKawaigari_000001A8(m_d80, sizeof(m_d80));
    s32 err = InitWork(m_8, m_c, m_d80, 1);
    if (err == -1 || err == -101 || err != 0) {
        sub_DllKawaigari_000004A0("[Error] PFID::Init() Error(%d)\n", err);
    }
    return 0;
}

//! DllKawaigari:0x000383FC _ZN8PFIDFuncD1Ev
//! DllKawaigari:0x000383C8 _ZN8PFIDFuncD0Ev
PFIDFunc::~PFIDFunc()
{
    delete m_8;
    m_4 = 0;
    m_c = 0;
}
